# Game User Interface System (GUIS)

Framework de UI para UE 5.8, independente do CommonUI: layout por jogador, telas em camadas,
controles com callbacks padronizados e estilos via data assets, developer settings ou na própria widget.

## Arquitetura

```
UUserWidget
└─ UGUISUserWidget            raiz fina: só resolução de style + acesso ao subsystem
   ├─ UGUISButton             UButton "Button"            (+ LabelText, IconImage)
   ├─ UGUISCheckBox           UCheckBox "CheckBox"        (+ LabelText)
   ├─ UGUISSlider             USlider "Slider"            (+ LabelText, ValueText)
   ├─ UGUISComboBox           UComboBoxString "ComboBox"  (+ LabelText)
   ├─ UGUISProgressBar        UProgressBar "ProgressBar"  (+ LabelText, ValueText)
   ├─ UGUISScreen             tela empilhável: ativação, input mode, foco, back
   └─ UGUISLayout             raiz do jogador; descobre os UGUISLayer da árvore

UWidget → UGUISLayer          container (SOverlay) de telas, Stack ou Overlay, identificado por tag UI.Layer.*

UDeveloperSettings  → UGUISSettings         Project Settings > Plugins > Game User Interface System
UEngineSubsystem    → UGUISStyleSubsystem   tema ativo + resolução de style (roda também no designer)
ULocalPlayerSubsystem → UGUISSubsystem      layout, push/pop de telas, input mode, eventos de UI
UPrimaryDataAsset   → UGUISTheme            conjunto de regras de style trocável em runtime
UDataAsset          → UGUISStyle            base; UGUISButtonStyle, UGUISSliderStyle, ...
```

Cada controle é uma classe C++ `Abstract`: o Blueprint filho desenha o visual e nomeia os componentes
(`BindWidget`); a classe C++ guarda o estado, sincroniza os componentes e expõe os callbacks.

### Callbacks

Todo evento tem dois ganchos, chamados nesta ordem:

1. `Handle<Evento>` — `BlueprintNativeEvent`: override em C++ (`Handle<Evento>_Implementation`) ou em Blueprint.
2. `On<Evento>` — delegate multicast (`BlueprintAssignable`) para quem está de fora.

Ex.: `UGUISButton::HandleClicked` / `OnClicked`, `UGUISSlider::HandleValueChanged` / `OnValueChanged`.
Mudanças feitas por código (`SetValue`, `SetIsChecked`, `SetSelectedIndex`) só disparam callbacks com `bBroadcast = true`.

## Styles

Cada widget tem, na categoria **Style**:

| StyleSource | Comportamento |
|---|---|
| `Theme` (padrão) | resolve pelo tema/settings: `StyleTag` primeiro, depois a classe |
| `Asset` | usa o `StyleAsset` definido na widget (instância ou class defaults) |
| `None` | não aplica nada: mantém o que foi desenhado no designer |

Ordem de resolução em `Theme`:

1. `StyleTag` (com fallback para as tags pai: `UI.Style.Button.Primary.Large` → `UI.Style.Button.Primary`)
2. Classe da widget, da mais derivada para a base (`WBP_BigButton_C` → `WBP_Button_C` → `UGUISButton`)

Em cada passo o **tema ativo** tem prioridade sobre as **regras do Project Settings**.
Na prática:

- **Padrão de todos os botões**: `ClassStyles[UGUISButton] = DA_Button_Default` (no tema ou nos settings).
- **Exceção por classe**: `ClassStyles[WBP_CloseButton] = DA_Button_Close`.
- **Variante nomeada**: `TaggedStyles[UI.Style.Button.Primary] = DA_Button_Primary` e a instância usa `StyleTag`.
- **Exceção pontual**: na instância, `StyleSource = Asset` + `StyleAsset`, ou `None` para editar à mão no designer.

Labels com cor `Use Foreground` (padrão do `FGUISTextStyle`) seguem as cores de foreground por estado do
`FButtonStyle`/`FCheckBoxStyle` quando o TextBlock está dentro do Button/CheckBox.

Trocar tema em runtime: `UGUISStyleSubsystem::SetActiveTheme` (Blueprint: *Get Engine Subsystem*). Todas as widgets vivas são reestilizadas.

## Telas e layout

1. Crie um `WBP_Layout` filho de `UGUISLayout` com um Overlay e um `GUIS Layer` por camada
   (`UI.Layer.Game` em modo Overlay, `UI.Layer.GameMenu`, `UI.Layer.Menu`, `UI.Layer.Modal` em Stack).
   A ordem na hierarquia é a ordem de empilhamento.
2. Configure `LayoutClass` no Project Settings. O layout é criado quando o local player recebe um PlayerController.
3. Telas são filhas de `UGUISScreen`:
   ```cpp
   UGUISSubsystem::Get(PC)->PushScreen<UMyPauseMenu>(GUISTags::Layer_Menu, PauseMenuClass);
   ```
   Em Blueprint: *Get GUISSubsystem* → *Push Screen*.

`UGUISScreen`:
- `InputMode` (`Inherit` / `Game` / `Menu` / `GameAndMenu`) + `bShowMouseCursor`. A tela ativa mais alta que pede algo define o input; sem nenhuma, vale `DefaultInputMode` dos settings.
- Telas `Menu`/`GameAndMenu` recebem foco ao ativar (`GetFocusTarget`, padrão = *Desired Focus Widget* do designer). Telas de HUD nunca roubam foco.
- Back: teclas `BackKeys` dos settings na tela focada, ou `UGUISSubsystem::HandleBackAction` (ligue no seu input action). Padrão fecha a tela se `bIsBackHandler`.
- Comunicação: `UGUISSubsystem::BroadcastUIEvent(Tag, InstancedStruct)` chega em `HandleUIEvent` de todas as telas e no delegate `OnUIEvent`.

## Exemplos

Em `Content/Examples` (no Content Browser: *Plugins > Game User Interface System Content > Examples*):

| Asset | O que é |
|---|---|
| `Widgets/WBP_GUIS_Button`, `_CheckBox`, `_Slider`, `_ComboBox`, `_ProgressBar` | controles com os componentes nomeados para `BindWidget` |
| `WBP_GUIS_ExampleLayout` | layout com os 4 layers (`UI.Layer.Game` Overlay; GameMenu, Menu, Modal Stack) |
| `WBP_GUIS_ExampleMenu` | tela (`InputMode = Menu`) usando todos os controles; o botão Apply usa `StyleTag = UI.Style.Button.Primary` |
| `Styles/DA_GUIS_*` | um style asset por controle; slider, progress e botão primário têm variantes Blue/Orange |
| `DA_GUIS_Theme_Blue`, `DA_GUIS_Theme_Orange` | temas: mesmos styles base, accent diferente |

Para usar no jogo: *Project Settings > Game User Interface System* → `LayoutClass = WBP_GUIS_ExampleLayout`,
`DefaultTheme = DA_GUIS_Theme_Blue`, e `Push Screen (UI.Layer.Menu, WBP_GUIS_ExampleMenu)`.

Os assets são gerados por código (módulo `GameUserInterfaceSystemEditor`), com os comandos de console no editor:

- `GUIS.Examples.Create`: cria o que falta em `/GameUserInterfaceSystem/Examples` (assets existentes são mantidos).
- `GUIS.Examples.Render [Pasta]`: renderiza o menu com cada tema e sem tema para PNG (padrão `Saved/GUIS`).
  As prévias ficam em [Docs/Previews](Docs/Previews).

Observações:
- `UComboBoxString` só lê o foreground na construção. Por isso o WBP define `ForegroundColor` e o style usa cor explícita no `ItemTextStyle`.
- Os controles fazem os bindings em `NativeOnInitialized`, que a UMG só chama com player context. Widgets criadas
  só com um World precisam de *Can Call Initialized Without Player Context* (ligado nos exemplos).

## Testes

O módulo `GameUserInterfaceSystemTests` (Editor, nunca empacotado) tem testes de automação com widgets de teste
que montam a própria árvore em C++, então não dependem de assets:

- `GUIS.Style.Resolution`: settings × tema, classe mais derivada, tag com fallback para a tag pai, tipos de style.
- `GUIS.Integration`: PIE num mapa vazio. Aplicação de style, troca de tema ao vivo, callbacks dos controles,
  layers Stack/Overlay, back, modal, input mode/cursor, eventos de UI e destruição do layout.

No editor: *Tools > Session Frontend > Automation*, filtro `GUIS.`. Headless:

```
UnrealEditor-Cmd.exe STropez.uproject /Engine/Maps/Entry -ExecCmds="Automation RunTests GUIS." -TestExit="Automation Test Queue Empty" -unattended -nullrhi
```

## Custo por instância

Sem tick nativo nos controles (`DisableNativeTick`), sem painéis UMG extras (o layer usa um `SOverlay` direto),
e a raiz só guarda três propriedades de style + um handle de delegate enquanto a widget está construída.
A resolução de style é um lookup em `TMap` por classe/tag no construct e na troca de tema.

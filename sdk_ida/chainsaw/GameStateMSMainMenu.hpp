#pragma once
#include "..\share\GameStateArgument.hpp"
#include "..\System\Nullable_1_chainsaw\CampaignInitialSettingKey_.hpp"
#include "..\System\Enum.hpp"
#include ".\GameStateMainMenuBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class Argument;
class System::Type;
class chainsaw::Cp1021MainMenuGuiMediator;
class chainsaw::PrototypeDebugGUIMenu;
#pragma pack(push, 1)
class chainsaw::GameStateMSMainMenu : public chainsaw::GameStateMainMenuBase {
public:
    class Argument : public share::GameStateArgument {
    public:
        int32_t EntryMode; // 0x10
    }; // Size: 0x14

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Phase__ {
    }; // Size: 0x0

    class EntryMode__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EntryMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_61[0x7];
    System::Type* _ExitRouteOnReset_k__BackingField; // 0x68
    int32_t _CurrentPhase; // 0x70
    int32_t _StoryMenuSelected_k__BackingField; // 0x74
    System::Nullable_1_chainsaw::CampaignInitialSettingKey_ _SelectedCampaignKey; // 0x78
    chainsaw::Cp1021MainMenuGuiMediator* _GuiMediator_k__BackingField; // 0x90
    bool IsStartNewGame; // 0x98
    char pad_99[0x7];
    chainsaw::GameStateMSMainMenu::Argument* _Argument; // 0xa0
    chainsaw::PrototypeDebugGUIMenu* _DebugTitleMenu; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

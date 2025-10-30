#pragma once
#include "..\System\Nullable_1_chainsaw\CampaignInitialSettingKey_.hpp"
#include "..\System\Nullable_1_chainsaw\CampaignManager\Difficulty_.hpp"
#include ".\GameStateMainMenuBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GameStateMainMenu;
class System::Action;
class Argument;
class System::Type;
class chainsaw::StoryMenuGuiBehavior;
class chainsaw::StoreServiceFlowManager;
class OpenParam;
#pragma pack(push, 1)
class chainsaw::GameStateMainMenu : public chainsaw::GameStateMainMenuBase {
public:
    class __c__DisplayClass51_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStateMainMenu* __4__this; // 0x10
        System::Action* canDecideMainMenuAgain; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_61[0x7];
    System::Type* _ExitRouteOnReset_k__BackingField; // 0x68
    int32_t _CurrPhase_k__BackingField; // 0x70
    int32_t _MainMenuSelected_k__BackingField; // 0x74
    int32_t _ModeMenuSelected_k__BackingField; // 0x78
    int32_t _StoryMenuSelected_k__BackingField; // 0x7c
    System::Nullable_1_chainsaw::CampaignInitialSettingKey_ _SelectedCampaignKey; // 0x80
    int32_t ExitDialogDecidedResult; // 0x98
    char pad_9c[0x4];
    chainsaw::GameStateIngameSetup::Argument* IngameSetupArgument; // 0xa0
    chainsaw::MainMenuGuiBehavior::OpenParam* MainMenuGuiOpenParam; // 0xa8
    System::Nullable_1_chainsaw::CampaignManager::Difficulty_ NextRoundStartGameDifficulty; // 0xb0
}; // Size: 0xc8
#pragma pack(pop)

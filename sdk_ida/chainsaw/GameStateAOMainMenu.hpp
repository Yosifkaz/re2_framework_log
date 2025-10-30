#pragma once
#include "..\share\GameStateArgument.hpp"
#include "..\System\Nullable_1_chainsaw\CampaignInitialSettingKey_.hpp"
#include "..\System\Nullable_1_chainsaw\CampaignManager\Difficulty_.hpp"
#include ".\GameStateMainMenuBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Type;
class Argument;
#pragma pack(push, 1)
class chainsaw::GameStateAOMainMenu : public chainsaw::GameStateMainMenuBase {
public:
    class Argument : public share::GameStateArgument {
    public:
        bool IsFromEnding; // 0x10
    }; // Size: 0x11

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_61[0x7];
    System::Type* _ExitRouteOnReset_k__BackingField; // 0x68
    int32_t _CurrentPhase; // 0x70
    int32_t _OldPhase; // 0x74
    int32_t _StoryMenuSelected_k__BackingField; // 0x78
    System::Nullable_1_chainsaw::CampaignInitialSettingKey_ _SelectedCampaignKey; // 0x7c
    char pad_94[0x4];
    bool IsStartNewGame; // 0x98
    char pad_99[0x7];
    chainsaw::GameStateAOMainMenu::Argument* _Argument; // 0xa0
    bool _IsEnterGameIntent; // 0xa8
    char pad_a9[0x7];
}; // Size: 0xb0
#pragma pack(pop)

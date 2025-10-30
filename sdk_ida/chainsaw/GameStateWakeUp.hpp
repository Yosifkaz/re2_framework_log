#pragma once
#include "..\share\StartupGameStateBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class System::Type;
class chainsaw::BootBrightnessSettingFlow;
class chainsaw::WakeUpSlidesControlBehavior;
#pragma pack(push, 1)
class chainsaw::GameStateWakeUp : public share::StartupGameStateBase {
public:
    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::Timer* WindowTimer; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* _ExitRouteOnReset_k__BackingField; // 0x60
    int32_t _CurrPhase; // 0x68
    bool ShowGamerTag; // 0x6c
    char pad_6d[0x3];
    chainsaw::WakeUpSlidesControlBehavior* RefWakeUpSlidesControlBehavior; // 0x70
    bool EndCampaignLoad; // 0x78
    char pad_79[0x7];
    chainsaw::BootBrightnessSettingFlow* bootBrightnessSettingFlow; // 0x80
    bool NeedToUpdateCheck; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)

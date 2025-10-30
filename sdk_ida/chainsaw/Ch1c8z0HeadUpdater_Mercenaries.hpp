#pragma once
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\via\Range.hpp"
#include ".\Ch1c8z0HeadUpdater.hpp"
class via::motion::Motion__;
class DamageInfo;
class chainsaw::Ch1c8z0HeadUpdater_Mercenaries;
class chainsaw::EnemyFatalRayCastChecker_MC;
class chainsaw::Timer;
class via::motion::Chain__;
class chainsaw::AsyncCastRay__;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0HeadUpdater_Mercenaries : public chainsaw::Ch1c8z0HeadUpdater {
public:
    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c8z0HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c8z0HeadUpdater_Mercenaries* __4__this; // 0x10
        bool isTerrainActing; // 0x18
        char pad_19[0x3];
        System::Nullable_1_System::UInt32_ action; // 0x1c
    }; // Size: 0x34

    class __c {
    }; // Size: 0x0

    via::Range _DeadBodyEraseWaitTimeSec; // 0x508
    bool _IsStageClear; // 0x520
    char pad_521[0x7];
    via::motion::Chain__* _ChildChains; // 0x528
    via::motion::Motion__* _ChildMotions; // 0x530
    chainsaw::EnemyFatalRayCastChecker_MC* FatalRayChecker; // 0x538
    uint32_t _BaseEnableFatalFrame; // 0x540
    bool _BaseEnableFatal; // 0x544
    char pad_545[0x3];
    chainsaw::AsyncCastRay__* _CastRayToCh6i5List; // 0x548
    bool _HasRayToCh6i5; // 0x550
    char pad_551[0x7];
}; // Size: 0x558
#pragma pack(pop)

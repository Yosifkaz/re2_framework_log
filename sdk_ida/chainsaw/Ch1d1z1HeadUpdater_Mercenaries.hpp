#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1d1z1HeadUpdater.hpp"
class DamageInfo;
class chainsaw::EnemyFatalRayCastChecker_MC;
class chainsaw::Ch1d1z1HeadUpdater_Mercenaries;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1HeadUpdater_Mercenaries : public chainsaw::Ch1d1z1HeadUpdater {
public:
    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1d1z1HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    via::Range _DeadBodyEraseWaitTimeSec; // 0x590
    chainsaw::EnemyFatalRayCastChecker_MC* FatalRayChecker; // 0x5a8
    uint32_t _BaseEnableFatalFrame; // 0x5b0
    bool _BaseEnableFatal; // 0x5b4
    char pad_5b5[0x3];
}; // Size: 0x5b8
#pragma pack(pop)

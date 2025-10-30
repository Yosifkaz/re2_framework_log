#pragma once
#include ".\Ch1d3z0HeadUpdater.hpp"
class DamageInfo;
class chainsaw::Ch1d3z0HeadUpdater_Mercenaries;
class chainsaw::EnemyFatalRayCastChecker_MC;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0HeadUpdater_Mercenaries : public chainsaw::Ch1d3z0HeadUpdater {
public:
    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1d3z0HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    bool _IsStageClear; // 0x4a0
    char pad_4a1[0x7];
    chainsaw::EnemyFatalRayCastChecker_MC* FatalRayChecker; // 0x4a8
    uint32_t _BaseEnableFatalFrame; // 0x4b0
    bool _BaseEnableFatal; // 0x4b4
    char pad_4b5[0x3];
}; // Size: 0x4b8
#pragma pack(pop)

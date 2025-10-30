#pragma once
#include ".\Ch1d1z1HeadUpdater.hpp"
class chainsaw::Ch1d1z1FoundTargetFlagSettings;
class chainsaw::EnemyFatalRayCastChecker_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1HeadUpdater_AO : public chainsaw::Ch1d1z1HeadUpdater {
public:
    bool DeadErase; // 0x590
    char pad_591[0x7];
    chainsaw::Ch1d1z1FoundTargetFlagSettings* _FoundTargetFlagSettings; // 0x598
    chainsaw::EnemyFatalRayCastChecker_CP11* FatalRayChecker; // 0x5a0
    uint32_t _BaseEnableFatalFrame; // 0x5a8
    bool _BaseEnableFatal; // 0x5ac
    char pad_5ad[0x3];
}; // Size: 0x5b0
#pragma pack(pop)

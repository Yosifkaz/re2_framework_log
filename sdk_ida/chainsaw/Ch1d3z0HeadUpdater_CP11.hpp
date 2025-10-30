#pragma once
#include ".\Ch1d3z0HeadUpdater.hpp"
class share::PrefabController;
class chainsaw::Ch1d3z0NoDamageForceKill_CP11;
class chainsaw::EnemyFatalRayCastChecker_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0HeadUpdater_CP11 : public chainsaw::Ch1d3z0HeadUpdater {
public:
    share::PrefabController* DeepWaterEffectContainer; // 0x4a0
    chainsaw::Ch1d3z0NoDamageForceKill_CP11* _NoDamageForceKill; // 0x4a8
    chainsaw::EnemyFatalRayCastChecker_CP11* FatalRayChecker; // 0x4b0
    uint32_t _BaseEnableFatalFrame; // 0x4b8
    bool _BaseEnableFatal; // 0x4bc
    char pad_4bd[0x3];
}; // Size: 0x4c0
#pragma pack(pop)

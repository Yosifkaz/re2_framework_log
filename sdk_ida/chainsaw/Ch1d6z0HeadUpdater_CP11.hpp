#pragma once
#include ".\Ch1d6z0HeadUpdater.hpp"
class chainsaw::Ch1d6z0RelocationAreaPoints_CP11;
class chainsaw::EnemyFatalRayCastChecker_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0HeadUpdater_CP11 : public chainsaw::Ch1d6z0HeadUpdater {
public:
    chainsaw::Ch1d6z0RelocationAreaPoints_CP11* _RelocationAreaPoints; // 0x440
    chainsaw::EnemyFatalRayCastChecker_CP11* FatalRayChecker; // 0x448
    uint32_t _BaseEnableFatalFrame; // 0x450
    bool _BaseEnableFatal; // 0x454
    char pad_455[0x3];
}; // Size: 0x458
#pragma pack(pop)

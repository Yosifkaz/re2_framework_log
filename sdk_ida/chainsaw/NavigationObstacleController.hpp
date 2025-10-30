#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
class via::navigation::NavigationObstacle;
#pragma pack(push, 1)
class chainsaw::NavigationObstacleController : public chainsaw::AppBehaviorBase {
public:
    float _LifeTime_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::Timer* _LifeTimer_k__BackingField; // 0x58
    via::navigation::NavigationObstacle* _NavigationObstacle_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)

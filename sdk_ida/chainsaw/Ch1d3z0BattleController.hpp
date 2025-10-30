#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch1d3z0BattleControllerUserData;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BattleController : public chainsaw::AppBehaviorBase {
public:
    int32_t _RandomDropType; // 0x50
    float _NoAttackTime; // 0x54
    chainsaw::Ch1d3z0BattleControllerUserData* _Ch1d3z0BattleControllerUserData; // 0x58
    chainsaw::Timer* _NoAttackTimer_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)

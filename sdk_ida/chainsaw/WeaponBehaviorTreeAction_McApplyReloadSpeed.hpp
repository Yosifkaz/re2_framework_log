#pragma once
#include ".\WeaponBehaviorTreeAction_ApplyReloadSpeed.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeAction_McApplyReloadSpeed : public chainsaw::WeaponBehaviorTreeAction_ApplyReloadSpeed {
public:
    float _McReloadSpeedRate; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

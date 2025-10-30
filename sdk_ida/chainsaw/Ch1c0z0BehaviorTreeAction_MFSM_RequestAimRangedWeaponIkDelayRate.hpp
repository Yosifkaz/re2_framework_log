#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
class chainsaw::Ch1c0AimRangedWeaponAnimationControlUnit;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_RequestAimRangedWeaponIkDelayRate : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    float _DelayRate; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0AimRangedWeaponAnimationControlUnit* _AimRangedWeaponAnimationControllerUnit_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

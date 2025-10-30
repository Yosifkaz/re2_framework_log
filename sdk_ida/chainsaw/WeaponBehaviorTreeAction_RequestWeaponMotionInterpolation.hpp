#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeAction_RequestWeaponMotionInterpolation : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _Layer; // 0x20
    int32_t _Mode; // 0x24
    int32_t _Curve; // 0x28
    float _InterpolationFrame; // 0x2c
    float _StartFrame; // 0x30
    char pad_34[0x4];
    chainsaw::MotionController* _MotionController; // 0x38
    bool _isEnable; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)

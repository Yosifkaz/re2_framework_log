#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeAction_ReloadInterpolation : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _Mode; // 0x20
    int32_t _Curve; // 0x24
    float _InterpolationFrame; // 0x28
    float _StartFrame; // 0x2c
    chainsaw::MotionController* _MotionController; // 0x30
    bool _Enable; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)

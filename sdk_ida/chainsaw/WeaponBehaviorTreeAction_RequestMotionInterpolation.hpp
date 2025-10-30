#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeAction_RequestMotionInterpolation : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t Timing; // 0x20
    bool IsSetLayer; // 0x24
    char pad_25[0x3];
    int32_t LayerNo; // 0x28
    int32_t _Mode; // 0x2c
    int32_t _Curve; // 0x30
    float _InterpolationFrame; // 0x34
    float _StartFrame; // 0x38
    char pad_3c[0x4];
    chainsaw::MotionController* _MotionController; // 0x40
    int32_t _LayerNo; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)

#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeAction_ClearMotionInterpolation : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t Timing; // 0x20
    bool IsSetLayer; // 0x24
    char pad_25[0x3];
    int32_t LayerNo; // 0x28
    char pad_2c[0x4];
    chainsaw::MotionController* _MotionController; // 0x30
    int32_t _LayerNo; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)

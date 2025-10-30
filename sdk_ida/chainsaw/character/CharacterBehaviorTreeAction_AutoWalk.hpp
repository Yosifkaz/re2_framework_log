#pragma once
#include "..\BehaviorTreeActionBase.hpp"
class via::motion::DynamicMotionBank;
#pragma pack(push, 1)
class chainsaw::character::CharacterBehaviorTreeAction_AutoWalk : public chainsaw::BehaviorTreeActionBase {
public:
    uint32_t _MotionBankID; // 0x20
    uint32_t _MotionID; // 0x24
    bool _UseNullOffset; // 0x28
    bool _IsLookAt; // 0x29
    bool _UseAdjustWithInterpolation; // 0x2a
    char pad_2b[0x1];
    float _AdjustInterpolationFrame; // 0x2c
    int32_t _InterpolationMode; // 0x30
    int32_t _InterpolationCurve; // 0x34
    via::motion::DynamicMotionBank* _DynamicMotionBank; // 0x38
}; // Size: 0x40
#pragma pack(pop)

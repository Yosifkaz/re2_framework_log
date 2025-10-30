#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_PushBack : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater_k__BackingField; // 0x20
    float _MaxRotateAngle; // 0x28
    float _RotSecond; // 0x2c
    bool _IsUseRotateRateCurve; // 0x30
    char pad_31[0x7];
    via::AnimationCurve* _RotateRateCurve; // 0x38
}; // Size: 0x40
#pragma pack(pop)

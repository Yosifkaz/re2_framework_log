#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckFaceUp : public chainsaw::BehaviorTreeConditionBase {
public:
    float _FaceUpAngle; // 0x30
    float _FaceUpAngleRad; // 0x34
    via::Joint* _HipJoint_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

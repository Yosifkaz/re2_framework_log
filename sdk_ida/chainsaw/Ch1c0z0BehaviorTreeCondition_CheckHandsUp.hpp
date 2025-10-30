#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckHandsUp : public chainsaw::BehaviorTreeConditionBase {
public:
    bool _R_HandUp; // 0x30
    char pad_31[0x7];
    via::Joint* _R_HandJoint_k__BackingField; // 0x38
    via::Joint* _L_HandJoint_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)

#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckTargetAngleCriterionOfJoint : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    class CheckDirectionType__ {
    }; // Size: 0x0

    class CheckDirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _JointName; // 0x38
    int32_t _CheckDirection; // 0x40
    via::Range _AngleRange; // 0x44
}; // Size: 0x5c
#pragma pack(pop)

#pragma once
#include "..\System\Nullable_1_System\Int32_.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_MFSM_MotionLayerBase : public chainsaw::BehaviorTreeConditionBase {
public:
    int32_t _Category_k__BackingField; // 0x30
    char pad_34[0x4];
    via::motion::Motion* _Motion_k__BackingField; // 0x38
    System::Nullable_1_System::Int32_ _TargetMotionLayerNo; // 0x40
}; // Size: 0x58
#pragma pack(pop)

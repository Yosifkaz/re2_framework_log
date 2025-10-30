#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmBase;
class chainsaw::MotionJackSupplierHelper;
#pragma pack(push, 1)
class chainsaw::GmCommonFsmCondition_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmBase* _Gm_k__BackingField; // 0x30
    chainsaw::MotionJackSupplierHelper* _JackHelper_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

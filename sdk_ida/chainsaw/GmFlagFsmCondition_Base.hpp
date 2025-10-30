#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmBase;
#pragma pack(push, 1)
class chainsaw::GmFlagFsmCondition_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmBase* _GmBase; // 0x30
}; // Size: 0x38
#pragma pack(pop)

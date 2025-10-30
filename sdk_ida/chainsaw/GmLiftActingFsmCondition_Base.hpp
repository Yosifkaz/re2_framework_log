#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmLiftActing;
#pragma pack(push, 1)
class chainsaw::GmLiftActingFsmCondition_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmLiftActing* _Owner; // 0x30
}; // Size: 0x38
#pragma pack(pop)

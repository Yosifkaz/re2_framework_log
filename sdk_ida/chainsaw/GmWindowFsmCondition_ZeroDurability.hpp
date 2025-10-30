#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::IGimmickDurability;
#pragma pack(push, 1)
class chainsaw::GmWindowFsmCondition_ZeroDurability : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::IGimmickDurability* _GmDurability; // 0x30
}; // Size: 0x38
#pragma pack(pop)

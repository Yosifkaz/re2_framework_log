#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmBase;
#pragma pack(push, 1)
class chainsaw::GmLaserTrapFsmCondition : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmBase* _Gm_k__BackingField; // 0x30
    int32_t Index; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)

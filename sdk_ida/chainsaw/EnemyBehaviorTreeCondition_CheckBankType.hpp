#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_CheckBankType : public chainsaw::BehaviorTreeConditionBase {
public:
    int32_t _BankType; // 0x30
    char pad_34[0x4];
    via::motion::Motion* _Motion_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

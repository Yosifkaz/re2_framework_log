#pragma once
#include ".\ConditionBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh4fez0AfterApproach : public chainsaw::character::ConditionBase {
public:
    class AfterActionType__ {
    }; // Size: 0x0

    class AfterActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Time; // 0x10
    int32_t _Type; // 0x14
}; // Size: 0x18
#pragma pack(pop)

#pragma once
#include ".\ConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_AttackDataOnly : public chainsaw::character::ConditionBase {
public:
    bool _IsAttackIntervalCheck; // 0x10
    char pad_11[0x3];
    float _ActionAfterInterval; // 0x14
    bool _IsNotSetAttackAfter; // 0x18
    bool _IsUseOriginalHitAfterInterval; // 0x19
    char pad_1a[0x2];
    float _HitAfterInterval; // 0x1c
}; // Size: 0x20
#pragma pack(pop)

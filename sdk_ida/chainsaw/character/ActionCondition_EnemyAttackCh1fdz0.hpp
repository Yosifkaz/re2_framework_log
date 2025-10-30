#pragma once
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh1fdz0 : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    System::Nullable_1_System::Single_ _ActionInterval; // 0xa8
    uint32_t _AttackTag; // 0xc0
    bool _IsSameCheck; // 0xc4
    char pad_c5[0xb];
}; // Size: 0xd0
#pragma pack(pop)

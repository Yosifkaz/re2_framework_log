#pragma once
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
class chainsaw::character::ch1f8z0::AttackActionTagIntervalTimeParam;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh1f8z0 : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    System::Nullable_1_System::Single_ _ActionInterval; // 0xa8
    uint32_t _AttackTag; // 0xc0
    char pad_c4[0x4];
    chainsaw::character::ch1f8z0::AttackActionTagIntervalTimeParam* _TagInterval; // 0xc8
    bool _IsRayCheck; // 0xd0
    bool _IsSameCheck; // 0xd1
    char pad_d2[0x2];
    float _DisableUnderAttack; // 0xd4
}; // Size: 0xd8
#pragma pack(pop)

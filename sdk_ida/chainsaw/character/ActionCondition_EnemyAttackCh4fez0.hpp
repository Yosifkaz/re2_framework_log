#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
class chainsaw::character::ch4fez0::AttackActionTagIntervalTimeParam;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh4fez0 : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    class HPSectionIntervalSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _Section; // 0x10
        float _IntervalTime; // 0x14
    }; // Size: 0x18

    class HPSectionIntervalSetting__ {
    }; // Size: 0x0

    System::Nullable_1_System::Single_ _ActionInterval; // 0xa8
    System::Nullable_1_System::Single_ _HitAllAtackInterval; // 0xc0
    bool _IsRayCheck; // 0xd8
    bool _IsSameCheck; // 0xd9
    char pad_da[0x2];
    float _DisableUnderAttack; // 0xdc
    uint32_t _HitPointRateSectionFilter; // 0xe0
    char pad_e4[0x4];
}; // Size: 0xe8
#pragma pack(pop)

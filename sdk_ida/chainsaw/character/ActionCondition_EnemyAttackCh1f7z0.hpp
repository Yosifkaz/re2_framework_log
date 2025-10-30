#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ActionCondition_EnemyAttackCh1f7z0::ThinkTypeTim616475312078269741;
class chainsaw::character::ch1f7z0::AttackActionTagIntervalTimeParam;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh1f7z0 : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    class ThinkTypeTime : public chainsaw::AppObjectBase {
    public:
        int32_t thinkType; // 0x10
        float time; // 0x14
    }; // Size: 0x18

    class ThinkTypeTime__ {
    }; // Size: 0x0

    System::Nullable_1_System::Single_ _ActionInterval; // 0xa8
    System::Collections::Generic::List_1_chainsaw::character::ActionCondition_EnemyAttackCh1f7z0::ThinkTypeTim616475312078269741* _AllAtackIntervalList; // 0xc0
    System::Nullable_1_System::Single_ _HitAllAtackInterval; // 0xc8
    chainsaw::character::ch1f7z0::AttackActionTagIntervalTimeParam* _TagInterval; // 0xe0
    bool _IsRayCheck; // 0xe8
    bool _IsSameCheck; // 0xe9
    bool _IsPlDamage; // 0xea
    char pad_eb[0x5];
}; // Size: 0xf0
#pragma pack(pop)

#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ActionCondition_EnemyAttackCh1b7z0::ThinkTypeTim616475312078269741;
class chainsaw::character::ch1b7z0::AttackActionTagIntervalTimeParam;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh1b7z0 : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    class ThinkTypeTime : public chainsaw::AppObjectBase {
    public:
        int32_t thinkType; // 0x10
        float time; // 0x14
    }; // Size: 0x18

    class ThinkTypeTime__ {
    }; // Size: 0x0

    System::Nullable_1_System::Single_ _ActionInterval; // 0xa8
    System::Collections::Generic::List_1_chainsaw::character::ActionCondition_EnemyAttackCh1b7z0::ThinkTypeTim616475312078269741* _AllAtackIntervalList; // 0xc0
    System::Nullable_1_System::Single_ _HitAllAtackInterval; // 0xc8
    chainsaw::character::ch1b7z0::AttackActionTagIntervalTimeParam* _TagInterval; // 0xe0
    System::Collections::Generic::List_1_chainsaw::character::ActionCondition_EnemyAttackCh1b7z0::ThinkTypeTim616475312078269741* _TagIntervalList; // 0xe8
    bool _IsRayCheck; // 0xf0
    bool _IsSameCheck; // 0xf1
    bool _IsLowCheck; // 0xf2
    bool _IsTrapCheck; // 0xf3
    bool _IsLongTrapCheck; // 0xf4
    char pad_f5[0x3];
}; // Size: 0xf8
#pragma pack(pop)

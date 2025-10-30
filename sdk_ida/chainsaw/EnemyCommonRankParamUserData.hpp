#pragma once
#include "..\via\Int2.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::EnemyCommonRankParamUserData::RankNoAttackTimeParam_;
class System::Collections::Generic::List_1_chainsaw::EnemyCommonRankParamUserData::SignActionRankNoAttackTimePa7903795492468337172;
class System::Collections::Generic::List_1_chainsaw::EnemyCommonRankParamUserData::RankNoAttackTime_;
class System::Collections::Generic::List_1_chainsaw::EnemyCommonRankParamUserData::SignActionRankNoAttackTime_;
#pragma pack(push, 1)
class chainsaw::EnemyCommonRankParamUserData : public chainsaw::AppUserdataBase {
public:
    class RankNoAttackTimeParam : public via::clr::ManagedObject {
    public:
        via::Int2 _GameRank; // 0x10
    }; // Size: 0x28

    class RankNoAttackTimeParam__ {
    }; // Size: 0x0

    class RankNoAttackTime : public via::clr::ManagedObject {
    public:
        class __c__DisplayClass5_0 {
        public:
            char pad_0[0x10];
            int32_t gameRank; // 0x10
        }; // Size: 0x14

        int32_t _AttackType; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::EnemyCommonRankParamUserData::RankNoAttackTimeParam_* _RankNoAttackTimeParamList; // 0x18
    }; // Size: 0x20

    class RankNoAttackTime__ {
    }; // Size: 0x0

    class SignActionRankNoAttackTimeParam : public via::clr::ManagedObject {
    public:
        via::Int2 _GameRank; // 0x10
    }; // Size: 0x28

    class SignActionRankNoAttackTimeParam__ {
    }; // Size: 0x0

    class SignActionRankNoAttackTime : public via::clr::ManagedObject {
    public:
        class __c__DisplayClass5_0 {
        public:
            char pad_0[0x10];
            int32_t gameRank; // 0x10
        }; // Size: 0x14

        int32_t _ActionType; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::EnemyCommonRankParamUserData::SignActionRankNoAttackTimePa7903795492468337172* _SignActionRankNoAttackTimeParamList; // 0x18
    }; // Size: 0x20

    class SignActionRankNoAttackTime__ {
    }; // Size: 0x0

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t attackType; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        int32_t actionType; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::EnemyCommonRankParamUserData::RankNoAttackTime_* _RankAttackHitNoAttackTimeList; // 0x20
    System::Collections::Generic::List_1_chainsaw::EnemyCommonRankParamUserData::SignActionRankNoAttackTime_* _RankSignActionNoAttackTimeList; // 0x28
}; // Size: 0x30
#pragma pack(pop)

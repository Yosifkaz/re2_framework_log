#pragma once
#include "..\via\Int2.hpp"
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
class System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::AttackRotateSpeedRankRate_;
class System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeedRangeMotSeq_;
class System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeedMotSeq_;
class System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeed_;
class System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankParamInfo_;
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyRankParamDataUserData : public chainsaw::AppUserdataBase {
public:
    class RankSpeedMotSeq : public via::clr::ManagedObject {
    public:
        via::Int2 _GameRank; // 0x10
        float _SpeedParam04; // 0x28
        float _SpeedParam05; // 0x2c
    }; // Size: 0x30

    class RankSpeedMotSeq__ {
    }; // Size: 0x0

    class RankSpeedRangeMotSeq : public via::clr::ManagedObject {
    public:
        via::Int2 _GameRank; // 0x10
        via::Range _SpeedParam02; // 0x28
        via::Range _SpeedParam05; // 0x40
    }; // Size: 0x58

    class RankSpeedRangeMotSeq__ {
    }; // Size: 0x0

    class AttackRotateSpeedRankRate : public via::clr::ManagedObject {
    public:
        via::Int2 _GameRank; // 0x10
        float _SpeedParam04; // 0x28
        float _SpeedParam05; // 0x2c
    }; // Size: 0x30

    class AttackRotateSpeedRankRate__ {
    }; // Size: 0x0

    class RankParamInfo : public via::clr::ManagedObject {
    public:
        System::String* _KeyName; // 0x10
        uint32_t _KeyNameHash; // 0x18
        char pad_1c[0x4];
        System::String* Caption; // 0x20
        via::AnimationCurve* RankCurve; // 0x28
    }; // Size: 0x30

    class RankParamInfo__ {
    }; // Size: 0x0

    class RankSpeed : public via::clr::ManagedObject {
    public:
        via::Int2 _GameRank; // 0x10
        float _DieSpeed; // 0x28
        float _ExtraSpeed; // 0x2c
    }; // Size: 0x30

    class RankSpeed__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeed_* _RankSpeedList; // 0x20
    System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeedMotSeq_* _RankSpeedMotSeqList; // 0x28
    System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeedRangeMotSeq_* _RankSpeedRangeMotSeqList; // 0x30
    System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::AttackRotateSpeedRankRate_* _AttackRotateSpeedRankRateList; // 0x38
    System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankParamInfo_* ParamList; // 0x40
}; // Size: 0x48
#pragma pack(pop)

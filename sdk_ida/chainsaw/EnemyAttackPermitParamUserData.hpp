#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitParamUserData::RankParamUnit_;
class System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitParamUserData::RankParamUnit::ScopeSetting12638246574183565390;
#pragma pack(push, 1)
class chainsaw::EnemyAttackPermitParamUserData : public chainsaw::AppUserdataBase {
public:
    class RankParamUnit : public via::clr::ManagedObject {
    public:
        class ScopeSetting : public via::clr::ManagedObject {
        public:
            float _Scope; // 0x10
            int32_t _MaxAttackPermitNum; // 0x14
        }; // Size: 0x18

        class ScopeSetting__ {
        }; // Size: 0x0

        via::Range _GameRank; // 0x10
    }; // Size: 0x28

    class RankParamUnit__ {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        int32_t nowRank; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitParamUserData::RankParamUnit_* _RankParamUnitList; // 0x20
}; // Size: 0x28
#pragma pack(pop)

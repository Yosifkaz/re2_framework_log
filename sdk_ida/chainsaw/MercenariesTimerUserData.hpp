#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\RangeI.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MercenariesTimerUserData : public chainsaw::AppUserdataBase {
public:
    class InitialLimitTimeParam : public chainsaw::AppObjectBase {
    public:
        int32_t StageKind; // 0x10
        float Time; // 0x14
    }; // Size: 0x18

    class InitialLimitTimeParam__ {
    }; // Size: 0x0

    class EnemyDeadReasonTimeParam : public chainsaw::AppObjectBase {
    public:
        int32_t Reason; // 0x10
        float Time; // 0x14
        float addBulletRushBonusTime; // 0x18
    }; // Size: 0x1c

    class EnemyDeadReasonTimeParam__ {
    }; // Size: 0x0

    class TimeRatePerComboRangeParam : public chainsaw::AppObjectBase {
    public:
        via::RangeI ComboRange; // 0x10
    }; // Size: 0x28

    class TimeRatePerComboRangeParam__ {
    }; // Size: 0x0

    class BonusRankTimeParam : public chainsaw::AppObjectBase {
    public:
        int32_t Rank; // 0x10
        float Time; // 0x14
    }; // Size: 0x18

    class BonusRankTimeParam__ {
    }; // Size: 0x0

    class _SimultaneousDefeatTimeBonusParam : public chainsaw::AppObjectBase {
    public:
        int32_t DefeatNum; // 0x10
        int32_t Time; // 0x14
    }; // Size: 0x18

    class _SimultaneousDefeatTimeBonusParam__ {
    }; // Size: 0x0

    class UniqueEnemyTimeBonusParam : public chainsaw::AppObjectBase {
    public:
        int32_t EnemyID; // 0x10
        float Time; // 0x14
    }; // Size: 0x18

    class UniqueEnemyTimeBonusParam__ {
    }; // Size: 0x0

    class AlertTimeParam : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        float Time; // 0x14
        float startTime; // 0x18
        float endTime; // 0x1c
    }; // Size: 0x20

    class AlertTimeParam__ {
    }; // Size: 0x0

    class SetFlagTimeParam : public chainsaw::AppObjectBase {
    public:
        int32_t Time; // 0x10
        char pad_14[0x4];
        System::Guid _Flag; // 0x18
    }; // Size: 0x38

    class SetFlagTimeParam__ {
    }; // Size: 0x0

    class SetFlagTime : public chainsaw::AppObjectBase {
    public:
        int32_t _StageKind; // 0x10
        char pad_14[0x4];
        chainsaw::MercenariesTimerUserData::SetFlagTimeParam__* _SetFlagTimeParams; // 0x18
    }; // Size: 0x20

    class SetFlagTime__ {
    }; // Size: 0x0

    chainsaw::MercenariesTimerUserData::InitialLimitTimeParam__* InitialLimitTimeParams; // 0x20
    chainsaw::MercenariesTimerUserData::EnemyDeadReasonTimeParam__* EnemyDeadReasonTimeParams; // 0x28
    chainsaw::MercenariesTimerUserData::TimeRatePerComboRangeParam__* TimeRatePerComboRangeParams; // 0x30
    chainsaw::MercenariesTimerUserData::BonusRankTimeParam__* BonusRankTimeParams; // 0x38
    chainsaw::MercenariesTimerUserData::_SimultaneousDefeatTimeBonusParam__* SimultaneousDefeatTimeBonusParams; // 0x40
    chainsaw::MercenariesTimerUserData::UniqueEnemyTimeBonusParam__* UniqueEnemyTimeBonusParams; // 0x48
    chainsaw::MercenariesTimerUserData::AlertTimeParam__* AlertTimeParams; // 0x50
    chainsaw::MercenariesTimerUserData::SetFlagTime__* SetFlagTimes; // 0x58
}; // Size: 0x60
#pragma pack(pop)

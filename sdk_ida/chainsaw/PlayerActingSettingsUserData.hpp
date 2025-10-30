#pragma once
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
class chainsaw::StageID__;
#pragma pack(push, 1)
class chainsaw::PlayerActingSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class ChapterData : public chainsaw::AppObjectBase {
    public:
        int32_t _From; // 0x10
        int32_t _To; // 0x14
    }; // Size: 0x18

    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _HitPointType; // 0x10
        float _Probability; // 0x14
        float _MovingProbability; // 0x18
        float _SafeRoomProbability; // 0x1c
        float _MovingSafeRoomProbability; // 0x20
        uint32_t _MotionID; // 0x24
        int32_t _Condition; // 0x28
        int32_t _ConpareType; // 0x2c
        int32_t _Condition2; // 0x30
        int32_t _Level; // 0x34
        chainsaw::PlayerActingSettingsUserData::ChapterData* _Chapter; // 0x38
    }; // Size: 0x40

    class Data__ {
    }; // Size: 0x0

    class UniqueData : public chainsaw::AppObjectBase {
    public:
        class BreathLargeLoopTimeData : public chainsaw::AppObjectBase {
        public:
            float _RunTime; // 0x10
            float _LoopTime; // 0x14
        }; // Size: 0x18

        class BreathLargeLoopTimeData__ {
        }; // Size: 0x0

        uint64_t _Type; // 0x10
        int32_t _Priority; // 0x18
        bool _FullBody; // 0x1c
        char pad_1d[0x3];
        int32_t _PlayType; // 0x20
        uint32_t _MotionID; // 0x24
        uint32_t _LoopMotionID; // 0x28
        uint32_t _EndMotionID; // 0x2c
        float _LoopTime; // 0x30
        char pad_34[0x4];
        chainsaw::PlayerActingSettingsUserData::UniqueData::BreathLargeLoopTimeData__* _BreathLargeLoopTimes; // 0x38
        via::AnimationCurve* _HitPointCurve; // 0x40
        chainsaw::StageID__* _LoopTimeRate_StageIds; // 0x48
        uint32_t _Option; // 0x50
        uint32_t _CrouchMotionIdOffset; // 0x54
        uint32_t _VariationNum; // 0x58
        uint32_t _VariationOffset; // 0x5c
    }; // Size: 0x60

    class UniqueData__ {
    }; // Size: 0x0

    class CombatData : public chainsaw::AppObjectBase {
    public:
        chainsaw::PlayerActingSettingsUserData::Data* _Table; // 0x10
    }; // Size: 0x18

    class CombatData__ {
    }; // Size: 0x0

    class PairData : public chainsaw::AppObjectBase {
    public:
        class DistanceData : public chainsaw::AppObjectBase {
        public:
            via::Range _DistanceRange; // 0x10
            char pad_28[0x8];
        }; // Size: 0x30

        class DistanceData__ {
        }; // Size: 0x0

        via::Range _MemberRange; // 0x10
    }; // Size: 0x28

    class PairData__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class UniqueType__ {
    }; // Size: 0x0

    class ActingLevel__ {
    }; // Size: 0x0

    class ConpareType__ {
    }; // Size: 0x0

    class Condition__ {
    }; // Size: 0x0

    class HitPointType__ {
    }; // Size: 0x0

    class PlayType__ {
    }; // Size: 0x0

    class Options__ {
    }; // Size: 0x0

    class HitPointType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Condition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConpareType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ActingLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Options : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class UniqueType : public System::Enum {
    public:
        uint64_t value__; // 0x10
    }; // Size: 0x18

    via::Range _IntervalTime; // 0x20
    via::AnimationCurve* _HitPointCurveType3; // 0x38
    chainsaw::PlayerActingSettingsUserData::Data__* _FineTable; // 0x40
    chainsaw::PlayerActingSettingsUserData::Data__* _CrouchTable; // 0x48
    via::Range _UniqueIntervalTime; // 0x50
    via::AnimationCurve* _CombatHitPointCurveType2; // 0x68
    via::AnimationCurve* _CombatHitPointCurveType3; // 0x70
    chainsaw::PlayerActingSettingsUserData::CombatData__* _CombatTable; // 0x78
    chainsaw::PlayerActingSettingsUserData::PairData__* _IntervalSettings; // 0x80
    float _MaxSerachDistance; // 0x88
    via::Range _DefaultIntervalTime; // 0x8c
}; // Size: 0xa4
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmCargoGondolaUserData::RailInfo::PortrayalPoint_;
class chainsaw::ContextID;
class System::String;
class System::Collections::Generic::List_1_via::vec3_;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GmCargoGondolaUserData : public chainsaw::AppUserdataBase {
public:
    class RailInfo : public chainsaw::AppObjectBase {
    public:
        class PortrayalPoint : public chainsaw::AppObjectBase {
        public:
            System::String* _PortrayalKey; // 0x10
            float _Distance; // 0x18
            char pad_1c[0x4];
            chainsaw::ContextID* _TargetGondola; // 0x20
        }; // Size: 0x28

        class PortrayalPoint__ {
        }; // Size: 0x0

        via::vec3 _RootPoint; // 0x10
        bool _IsLoop; // 0x2c
        char pad_2d[0x3];
        int32_t _Segment; // 0x30
        int32_t _StartSkipPointIndex; // 0x34
        int32_t _EndSkipPointIndex; // 0x38
        int32_t _GoalIndex; // 0x3c
        chainsaw::ContextID* _GoalCheckGondola; // 0x40
        chainsaw::ContextID__* _GondolaContextList; // 0x48
        System::Collections::Generic::List_1_chainsaw::GmCargoGondolaUserData::RailInfo::PortrayalPoint_* _PortrayalPointList; // 0x50
        bool _IsInverse; // 0x58
        char pad_59[0x7];
    }; // Size: 0x60

    class RailInfo__ {
    }; // Size: 0x0

    class SpeedInfo : public chainsaw::AppObjectBase {
    public:
        float _Speed; // 0x10
        float _RotLerpSpeed; // 0x14
    }; // Size: 0x18

    chainsaw::GmCargoGondolaUserData::RailInfo__* _RailList; // 0x20
    chainsaw::GmCargoGondolaUserData::SpeedInfo* _SpeedSetting; // 0x28
}; // Size: 0x30
#pragma pack(pop)

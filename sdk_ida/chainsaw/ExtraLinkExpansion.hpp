#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::GmBase;
class chainsaw::GmOptionSleep;
class via::navigation::AIMapEffector;
class via::navigation::FilterSet;
#pragma pack(push, 1)
class chainsaw::ExtraLinkExpansion : public chainsaw::AppBehaviorBase {
public:
    class SleepType : public via::clr::ManagedObject {
    public:
        class CheckFlagType__ {
        }; // Size: 0x0

        class CheckFlagType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CheckFlagType; // 0x10
        bool _CompareValue; // 0x14
        char pad_15[0x3];
        chainsaw::GmOptionSleep* _Sleep; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RestrictionType__ {
    }; // Size: 0x0

    class RestrictionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _Attr0; // 0x50
    uint32_t _Attr1; // 0x54
    bool _IsOneWay; // 0x58
    char pad_59[0x3];
    int32_t _Restriction; // 0x5c
    chainsaw::ExtraLinkExpansion::SleepType* _SleepType; // 0x60
    int32_t _Routine; // 0x68
    int32_t _Rno; // 0x6c
    via::navigation::AIMapEffector* _Effector0; // 0x70
    via::navigation::AIMapEffector* _Effector1; // 0x78
    via::navigation::FilterSet* _Filter; // 0x80
    bool _HasLink; // 0x88
    char pad_89[0x7];
    chainsaw::GmBase* _Owner; // 0x90
}; // Size: 0x98
#pragma pack(pop)

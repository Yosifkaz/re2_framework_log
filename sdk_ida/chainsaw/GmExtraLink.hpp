#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::navigation::FilterSet;
class chainsaw::AIMapEffectorApplier;
class via::navigation::AIMapEffector;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmExtraLink : public chainsaw::GmBase {
public:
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

    uint32_t _Attr0; // 0x80
    uint32_t _Attr1; // 0x84
    bool _IsOneWay; // 0x88
    char pad_89[0x3];
    int32_t _Restriction; // 0x8c
    int32_t _Routine; // 0x90
    int32_t _Rno; // 0x94
    chainsaw::AIMapEffectorApplier* _EffectorApplier; // 0x98
    via::navigation::AIMapEffector* _Effector0; // 0xa0
    via::navigation::AIMapEffector* _Effector1; // 0xa8
    via::navigation::FilterSet* _Filter; // 0xb0
    bool _HasLink; // 0xb8
    char pad_b9[0x7];
    chainsaw::GmOptionSleep* _Sleep; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)

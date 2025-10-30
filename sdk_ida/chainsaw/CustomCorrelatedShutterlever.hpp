#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmLever;
class chainsaw::GmOptionRelation;
class chainsaw::GmCorrelatedShutterBase;
class chainsaw::GmOptionOpen;
#pragma pack(push, 1)
class chainsaw::CustomCorrelatedShutterlever : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmCorrelatedShutterBase* _Shutter; // 0x50
    chainsaw::GmLever* _Lever; // 0x58
    chainsaw::GmOptionRelation* _Option; // 0x60
    chainsaw::GmOptionOpen* _OptionOpen; // 0x68
    int32_t _Routine; // 0x70
    int32_t _Rno; // 0x74
    float _ForceRate; // 0x78
    float _EndTime; // 0x7c
}; // Size: 0x80
#pragma pack(pop)

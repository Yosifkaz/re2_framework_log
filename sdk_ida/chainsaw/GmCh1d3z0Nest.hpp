#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class Param;
class chainsaw::GmOptionRelation;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionWoodBall;
class System::Collections::Generic::List_1_chainsaw::GmCh1d3z0Generator_;
#pragma pack(push, 1)
class chainsaw::GmCh1d3z0Nest : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _GenerateInterval; // 0x80
    float _IntervalCounter; // 0x84
    int32_t _Routine; // 0x88
    int32_t _Rno; // 0x8c
    chainsaw::PortrayalSettings* _Port; // 0x90
    chainsaw::GmOptionWoodBall* _Option; // 0x98
    chainsaw::GmOptionRelation* _Relation; // 0xa0
    chainsaw::CheckFlagSettings::Param* _StartFlag; // 0xa8
    chainsaw::CheckFlagSettings::Param* _EndFlag; // 0xb0
    System::Collections::Generic::List_1_chainsaw::GmCh1d3z0Generator_* _Generators; // 0xb8
    int32_t _GenerateEmIndex; // 0xc0
    bool _IsDamaged; // 0xc4
    char pad_c5[0x3];
}; // Size: 0xc8
#pragma pack(pop)

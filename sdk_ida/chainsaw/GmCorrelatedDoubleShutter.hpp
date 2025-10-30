#pragma once
#include ".\GmCorrelated.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class via::Joint;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::GmCorrelatedDoubleShutter : public chainsaw::GmCorrelated {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Joint* _01; // 0x100
    via::Joint* _02; // 0x108
    chainsaw::PortrayalSettings* _Port; // 0x110
    via::vec3__* _DoubleShutterOffsets; // 0x118
    float _OldRate; // 0x120
    int32_t _Routine; // 0x124
    int32_t _Rno; // 0x128
    char pad_12c[0x4];
}; // Size: 0x130
#pragma pack(pop)

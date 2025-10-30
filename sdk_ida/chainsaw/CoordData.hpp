#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::CoordData : public chainsaw::AppObjectBase {
public:
    class CalcPositionType__ {
    }; // Size: 0x0

    class CalcRotationType__ {
    }; // Size: 0x0

    class CalcPositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CalcRotationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t PositionType; // 0x10
    int32_t RotationType; // 0x14
    char pad_18[0x8];
    via::vec3 _Position; // 0x20
    char pad_3c[0x14];
}; // Size: 0x50
#pragma pack(pop)

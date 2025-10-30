#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d4z0::NeedleShellSettings : public chainsaw::AppObjectBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        via::Range _RotX; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    class Unit__ {
    }; // Size: 0x0

    chainsaw::character::ch1d4z0::NeedleShellSettings::Unit__* _List; // 0x10
    float _RadiationOffset; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)

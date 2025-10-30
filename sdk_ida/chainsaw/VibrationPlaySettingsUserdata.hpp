#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::VibrationPlaySettingsUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t Vib; // 0x10
        float Cycle; // 0x14
        via::Range AbsorbRange; // 0x18
    }; // Size: 0x30

    class Data__ {
    }; // Size: 0x0

    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        int32_t vib; // 0x10
    }; // Size: 0x14

    chainsaw::VibrationPlaySettingsUserdata::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::VibrationPlaySettingsUserdata_CP11 : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        via::Range AbsorbRange; // 0x10
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::VibrationPlaySettingsUserdata_CP11::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

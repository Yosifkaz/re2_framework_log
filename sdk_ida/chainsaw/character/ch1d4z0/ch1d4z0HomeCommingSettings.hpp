#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\Quaternion.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::CharacterAreaSetting;
#pragma pack(push, 1)
class chainsaw::character::ch1d4z0::ch1d4z0HomeCommingSettings : public chainsaw::AppObjectBase {
public:
    class Point : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharacterAreaSetting* Area; // 0x10
        char pad_18[0x8];
        via::vec3 Position; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class Point__ {
    }; // Size: 0x0

    chainsaw::character::ch1d4z0::ch1d4z0HomeCommingSettings::Point__* Points; // 0x10
}; // Size: 0x18
#pragma pack(pop)

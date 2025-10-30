#pragma once
#include "..\..\via\vec2.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class share::hid::GamePadStick : public share::AppObjectBase {
public:
    float _Intensity_k__BackingField; // 0x10
    float _RawIntensity_k__BackingField; // 0x14
    System::Nullable_1_System::Single_ _Angle_k__BackingField; // 0x18
    via::vec2 _PrevAxis_k__BackingField; // 0x30
    char pad_48[0x8];
    float _PrevIntensity_k__BackingField; // 0x50
    float _PrevRawIntensity_k__BackingField; // 0x54
    System::Nullable_1_System::Single_ _PrevAngle_k__BackingField; // 0x58
    via::vec2 _Axis; // 0x70
    char pad_88[0x10];
}; // Size: 0x98
#pragma pack(pop)

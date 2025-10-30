#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ch1f5z1::ThrowingShellSetting : public chainsaw::AppObjectBase {
public:
    chainsaw::NameHash* _JointName; // 0x10
    char pad_18[0x8];
    via::vec3 _Offset; // 0x20
    char pad_3c[0x4];
    via::Range _SpeedRate; // 0x40
    char pad_58[0x8];
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::character::ch1f5z1::DevStretchJoint : public chainsaw::AppObjectBase {
public:
    System::String* _JointName; // 0x10
    char pad_18[0x8];
    via::vec3 _LengthAdd; // 0x20
    char pad_3c[0x10];
}; // Size: 0x4c
#pragma pack(pop)

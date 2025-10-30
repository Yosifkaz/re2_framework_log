#pragma once
#include "..\Quaternion.hpp"
#include "..\vec3.hpp"
#include "..\mat4.hpp"
#pragma pack(push, 1)
class via::vr::VrPose {
public:
    char pad_0[0x10];
    via::Quaternion _orientation; // 0x10
    via::mat4 _matrix; // 0x30
}; // Size: 0x80
#pragma pack(pop)

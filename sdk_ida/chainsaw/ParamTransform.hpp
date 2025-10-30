#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ParamTransform : public chainsaw::AppObjectBase {
public:
    via::vec3 Position; // 0x10
    char pad_2c[0x4];
    via::vec3 Scale; // 0x30
}; // Size: 0x4c
#pragma pack(pop)

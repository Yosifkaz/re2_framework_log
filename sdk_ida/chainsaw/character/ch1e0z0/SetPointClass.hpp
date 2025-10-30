#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1e0z0::SetPointClass : public chainsaw::AppObjectBase {
public:
    via::vec3 Position; // 0x10
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1fcz0::GranadeFireParam : public chainsaw::AppObjectBase {
public:
    via::vec3 _TargetPos; // 0x10
    char pad_2c[0xc];
}; // Size: 0x38
#pragma pack(pop)

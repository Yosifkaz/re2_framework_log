#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::PositionInfo : public chainsaw::AppObjectBase {
public:
    int32_t _Index; // 0x10
    char pad_14[0xc];
    via::vec3 _Position; // 0x20
}; // Size: 0x3c
#pragma pack(pop)

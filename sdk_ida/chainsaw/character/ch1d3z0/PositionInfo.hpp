#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::PositionInfo : public chainsaw::AppObjectBase {
public:
    int32_t Index; // 0x10
    char pad_14[0xc];
    via::vec3 _Position; // 0x20
    bool _IsWall; // 0x3c
    char pad_3d[0x3];
    via::vec3 _Normal; // 0x40
}; // Size: 0x5c
#pragma pack(pop)

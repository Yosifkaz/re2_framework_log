#pragma once
#include "..\..\AppObjectBase.hpp"
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::RunawayPositionInfo : public chainsaw::AppObjectBase {
public:
    int32_t _StageID; // 0x10
    char pad_14[0x4];
    via::vec3__* _Positions; // 0x18
}; // Size: 0x20
#pragma pack(pop)

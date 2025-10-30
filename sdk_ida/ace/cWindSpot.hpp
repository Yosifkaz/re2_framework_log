#pragma once
#include "..\via\vec2.hpp"
#include "..\via\vec3.hpp"
#include ".\cWindLocal.hpp"
#pragma pack(push, 1)
class ace::cWindSpot : public ace::cWindLocal {
public:
    float _Fov; // 0x70
    float FanSize; // 0x74
    char pad_78[0x8];
    via::vec3 _PositionCone; // 0x80
    char pad_9c[0x4];
    via::vec2 Angle1; // 0xa0
    char pad_b8[0x8];
    via::vec2 _Angle; // 0xc0
    char pad_d8[0x14];
}; // Size: 0xec
#pragma pack(pop)

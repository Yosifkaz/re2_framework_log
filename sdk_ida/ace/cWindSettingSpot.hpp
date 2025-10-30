#pragma once
#include ".\cWindSettingLocal.hpp"
#include "..\via\vec2.hpp"
#pragma pack(push, 1)
class ace::cWindSettingSpot : public ace::cWindSettingLocal {
public:
    via::vec2 Angle0; // 0x50
    char pad_68[0x8];
    float _Fov; // 0x70
    float FanSize; // 0x74
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)

#pragma once
#include "..\via\vec2.hpp"
#include ".\cWindSetting.hpp"
#pragma pack(push, 1)
class ace::cWindSettingGlobal : public ace::cWindSetting {
public:
    char pad_28[0x8];
    via::vec2 Angle0; // 0x30
    char pad_48[0x8];
    int32_t _WindDirection; // 0x50
    char pad_54[0xc];
}; // Size: 0x60
#pragma pack(pop)

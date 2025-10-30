#pragma once
#include "..\via\vec3.hpp"
#include ".\cWindSetting.hpp"
#pragma pack(push, 1)
class ace::cWindSettingLocal : public ace::cWindSetting {
public:
    char pad_28[0x8];
    via::vec3 Position; // 0x30
    bool IsInhale; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)

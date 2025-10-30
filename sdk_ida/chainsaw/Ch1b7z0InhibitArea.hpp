#pragma once
#include ".\Ch1b7z0PointBase.hpp"
class chainsaw::character::ch1b7z0::InhibitArea;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0InhibitArea : public chainsaw::Ch1b7z0PointBase {
public:
    bool _DisableStep; // 0xb0
    bool _DisableNearStep; // 0xb1
    char pad_b2[0x6];
}; // Size: 0xb8
#pragma pack(pop)

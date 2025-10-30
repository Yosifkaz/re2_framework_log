#pragma once
#include ".\AppEventPlayerInfo.hpp"
#pragma pack(push, 1)
class chainsaw::MoviePlayerInfo : public chainsaw::AppEventPlayerInfo {
public:
    float _CurrentFrame; // 0x18
    float _MaxFrame; // 0x1c
    int32_t _CurrentStatus; // 0x20
}; // Size: 0x24
#pragma pack(pop)

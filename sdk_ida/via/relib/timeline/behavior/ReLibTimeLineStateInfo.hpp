#pragma once
#include "..\..\..\Behavior.hpp"
#pragma pack(push, 1)
class via::relib::timeline::behavior::ReLibTimeLineStateInfo : public via::Behavior {
public:
    char pad_48[0x8];
    int32_t TimeLineStateNo; // 0x50
}; // Size: 0x54
#pragma pack(pop)

#pragma once
#include "..\..\..\Behavior.hpp"
class via::relib::timeline::behavior::ReLibTimeLineKicker;
#pragma pack(push, 1)
class via::relib::timeline::behavior::TimelineKickerStartup : public via::Behavior {
public:
    char pad_48[0x8];
    via::relib::timeline::behavior::ReLibTimeLineKicker* Comp; // 0x50
    bool isExecute; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)

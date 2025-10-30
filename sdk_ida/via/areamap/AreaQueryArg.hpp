#pragma once
#include ".\ContentArg.hpp"
#pragma pack(push, 1)
class via::areamap::AreaQueryArg : public via::areamap::ContentArg {
    char pad_10[0x140];
}; // Size: 0x150
#pragma pack(pop)

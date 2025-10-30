#pragma once
#include ".\AppUserdataBase.hpp"
class Section__;
#pragma pack(push, 1)
class chainsaw::LevelMapDataMapToSection : public chainsaw::AppUserdataBase {
public:
    int32_t Map; // 0x20
    int32_t Floor; // 0x24
    chainsaw::LevelMapData::Section__* Sections; // 0x28
}; // Size: 0x30
#pragma pack(pop)

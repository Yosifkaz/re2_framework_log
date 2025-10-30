#pragma once
#include ".\AppUserdataBase.hpp"
class SectionName__;
#pragma pack(push, 1)
class chainsaw::LevelMapDataSectionNamesTable : public chainsaw::AppUserdataBase {
public:
    chainsaw::LevelMapData::SectionName__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

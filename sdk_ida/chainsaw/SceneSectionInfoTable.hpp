#pragma once
#include ".\AppUserdataBase.hpp"
class SectionInfo__;
#pragma pack(push, 1)
class chainsaw::SceneSectionInfoTable : public chainsaw::AppUserdataBase {
public:
    int32_t SceneID; // 0x20
    char pad_24[0x4];
    chainsaw::LevelMapData::SectionInfo__* Datas; // 0x28
}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::SceneSectionInfoTable__;
#pragma pack(push, 1)
class chainsaw::LevelMapDataSectionInfoTable : public chainsaw::AppUserdataBase {
public:
    chainsaw::SceneSectionInfoTable__* SceneDatas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

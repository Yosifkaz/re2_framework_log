#pragma once
#include ".\AppUserdataBase.hpp"
class GimmickInfo__;
#pragma pack(push, 1)
class chainsaw::LevelMapDataGimmickInfoTable : public chainsaw::AppUserdataBase {
public:
    chainsaw::LevelMapData::GimmickInfo__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

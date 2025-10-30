#pragma once
#include ".\AppUserdataBase.hpp"
class GateInfo__;
#pragma pack(push, 1)
class chainsaw::LevelMapDataGateInfosTable : public chainsaw::AppUserdataBase {
public:
    chainsaw::LevelMapData::GateInfo__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::LevelMapDataPoints__;
#pragma pack(push, 1)
class chainsaw::LevelMapDataPointsTable : public chainsaw::AppUserdataBase {
public:
    chainsaw::LevelMapDataPoints__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

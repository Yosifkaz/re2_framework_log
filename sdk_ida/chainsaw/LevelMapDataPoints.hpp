#pragma once
#include ".\AppUserdataBase.hpp"
class PointText__;
#pragma pack(push, 1)
class chainsaw::LevelMapDataPoints : public chainsaw::AppUserdataBase {
public:
    chainsaw::LevelMapData::PointText__* Points; // 0x20
}; // Size: 0x28
#pragma pack(pop)

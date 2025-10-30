#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::Ch1d3z0PositionUserData__;
class chainsaw::Ch1d3z0RunawayPositionUserData;
class chainsaw::Ch1d3z0SwarmUserData;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0CatalogUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::Ch1d3z0SwarmUserData* _Ch1d3z0SwarmUserData; // 0x20
    chainsaw::Ch1d3z0PositionUserData__* _Ch1d3z0PositionUserDatas; // 0x28
    chainsaw::Ch1d3z0RunawayPositionUserData* _RunawayPositionUserData; // 0x30
}; // Size: 0x38
#pragma pack(pop)

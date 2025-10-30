#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::Ch1d2z0PositionUserData;
class chainsaw::Ch1d2z0PlayerPositionParamUserData;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0CatalogUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::Ch1d2z0PositionUserData* _Ch1d2z0PositionUserData; // 0x20
    chainsaw::Ch1d2z0PlayerPositionParamUserData* _Ch1d2z0PlayerPositionUserData; // 0x28
}; // Size: 0x30
#pragma pack(pop)

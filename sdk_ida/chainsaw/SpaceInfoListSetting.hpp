#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::SpaceInfo__;
#pragma pack(push, 1)
class chainsaw::SpaceInfoListSetting : public chainsaw::AppUserdataBase {
public:
    chainsaw::SpaceInfo__* _SpaceInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)

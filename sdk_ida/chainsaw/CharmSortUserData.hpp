#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ItemID__;
#pragma pack(push, 1)
class chainsaw::CharmSortUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::ItemID__* _CharmSortDataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)

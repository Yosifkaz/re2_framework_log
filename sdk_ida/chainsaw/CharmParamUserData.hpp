#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CharmParamData__;
class chainsaw::CharmSortUserData;
#pragma pack(push, 1)
class chainsaw::CharmParamUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::CharmParamData__* _CharmParamDatas; // 0x20
    chainsaw::CharmSortUserData* _CharmSortData; // 0x28
}; // Size: 0x30
#pragma pack(pop)

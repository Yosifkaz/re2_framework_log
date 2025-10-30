#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CharmGachaTableUserData__;
#pragma pack(push, 1)
class chainsaw::CharmGachaSettingUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::CharmGachaTableUserData__* _GachaTableDatas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

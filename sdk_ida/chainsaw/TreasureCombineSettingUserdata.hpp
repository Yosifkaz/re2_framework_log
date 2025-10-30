#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::TreasureCombineBonusSetting__;
class chainsaw::TreasureCombineSettingSingleData__;
#pragma pack(push, 1)
class chainsaw::TreasureCombineSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::TreasureCombineSettingSingleData__* _Datas; // 0x20
    chainsaw::TreasureCombineBonusSetting__* _BonusSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)

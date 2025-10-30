#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::AccessoryEffectSingleSettingData__;
#pragma pack(push, 1)
class chainsaw::AccessoryEffectSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::AccessoryEffectSingleSettingData__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)

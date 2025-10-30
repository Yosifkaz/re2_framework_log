#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ItemStatusEffectSingleSettingData__;
#pragma pack(push, 1)
class chainsaw::ItemStatusEffectSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::ItemStatusEffectSingleSettingData__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)

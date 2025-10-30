#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CharmEffectSingleSettingData__;
#pragma pack(push, 1)
class chainsaw::CharmEffectSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::CharmEffectSingleSettingData__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)

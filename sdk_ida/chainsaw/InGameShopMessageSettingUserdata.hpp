#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::InGameShopMessageSetting;
#pragma pack(push, 1)
class chainsaw::InGameShopMessageSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::InGameShopMessageSetting* _Setting; // 0x20
}; // Size: 0x28
#pragma pack(pop)

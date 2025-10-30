#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::NetworkErrorSettingUserdata;
class chainsaw::BrowseSettingUserdata;
#pragma pack(push, 1)
class chainsaw::NetworkSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::BrowseSettingUserdata* _BrowseSetting; // 0x20
    chainsaw::NetworkErrorSettingUserdata* _ErrorSetting; // 0x28
}; // Size: 0x30
#pragma pack(pop)

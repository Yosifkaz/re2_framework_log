#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::BrowsingSettingBase;
#pragma pack(push, 1)
class chainsaw::DetailSearchFileUserdata : public chainsaw::AppUserdataBase {
public:
    int32_t _ID; // 0x20
    int32_t _BrowseType; // 0x24
    chainsaw::BrowsingSettingBase* _BrowseSetting; // 0x28
}; // Size: 0x30
#pragma pack(pop)

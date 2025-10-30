#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::OptionCategorySetting;
class chainsaw::OptionTextChangeSetting;
#pragma pack(push, 1)
class chainsaw::OptionGlobalSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::OptionCategorySetting* _CategorySetting; // 0x20
    chainsaw::OptionTextChangeSetting* _TextChangeSetting; // 0x28
}; // Size: 0x30
#pragma pack(pop)

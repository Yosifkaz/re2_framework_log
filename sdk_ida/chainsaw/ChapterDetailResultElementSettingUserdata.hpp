#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ChapterDetailResultElementNameSetting;
#pragma pack(push, 1)
class chainsaw::ChapterDetailResultElementSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::ChapterDetailResultElementNameSetting* _Name; // 0x20
}; // Size: 0x28
#pragma pack(pop)

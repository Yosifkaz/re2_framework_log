#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::MainMenuCameraMove2Setting;
#pragma pack(push, 1)
class chainsaw::MainMenuCamaeraMove2SettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::MainMenuCameraMove2Setting* _Move2Setting; // 0x20
}; // Size: 0x28
#pragma pack(pop)

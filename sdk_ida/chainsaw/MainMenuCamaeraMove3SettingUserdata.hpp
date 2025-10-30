#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::MainMenuCameraMove3Setting;
#pragma pack(push, 1)
class chainsaw::MainMenuCamaeraMove3SettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::MainMenuCameraMove3Setting* _Move3Setting; // 0x20
}; // Size: 0x28
#pragma pack(pop)

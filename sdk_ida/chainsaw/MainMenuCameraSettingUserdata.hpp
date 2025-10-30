#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::MainMenuCamaeraMove1SettingUserdata;
class chainsaw::MainMenuCamaeraMove3SettingUserdata;
class chainsaw::MainMenuCamaeraMove2SettingUserdata;
#pragma pack(push, 1)
class chainsaw::MainMenuCameraSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::MainMenuCamaeraMove1SettingUserdata* _Move1SettingUserdata; // 0x20
    chainsaw::MainMenuCamaeraMove2SettingUserdata* _Move2SettingUserdata; // 0x28
    chainsaw::MainMenuCamaeraMove3SettingUserdata* _Move3SettingUserdata; // 0x30
}; // Size: 0x38
#pragma pack(pop)

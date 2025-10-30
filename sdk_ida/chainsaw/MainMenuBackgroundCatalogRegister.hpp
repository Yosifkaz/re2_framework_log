#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::MainMenuWeatherInformationUserdata;
class chainsaw::MainMenuCameraSettingUserdata;
#pragma pack(push, 1)
class chainsaw::MainMenuBackgroundCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::MainMenuWeatherInformationUserdata* _MainMenuWeatherInformationUserdata; // 0x58
    chainsaw::MainMenuCameraSettingUserdata* _MainMenuCameraSettingUserdata; // 0x60
}; // Size: 0x68
#pragma pack(pop)

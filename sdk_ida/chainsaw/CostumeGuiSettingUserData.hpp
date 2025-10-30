#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CostumeGuiSelectSettingUserDataBase_;
class System::Collections::Generic::List_1_chainsaw::CostumeSelectMenu_;
class chainsaw::CostumeIDConvertUserData;
#pragma pack(push, 1)
class chainsaw::CostumeGuiSettingUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::CostumeSelectMenu_* CostumeSelectMenuList; // 0x20
    System::Collections::Generic::List_1_chainsaw::CostumeGuiSelectSettingUserDataBase_* CostumeGuiSelectSettingList; // 0x28
    chainsaw::CostumeIDConvertUserData* IdConvertSetting; // 0x30
}; // Size: 0x38
#pragma pack(pop)

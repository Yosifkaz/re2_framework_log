#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ChapterDetailResultElementSettingUserdata;
class chainsaw::Cp1021MiscMessageSettingsUserData;
class chainsaw::Cp1021HudPositionSettingsUserData;
class chainsaw::GuiArabicSettingUserdata__;
class chainsaw::AdditionalDifficultMenuSetSettingsUserData;
class chainsaw::AdditionalItemGetSettingsUserData;
class chainsaw::AdditionalRadioLogGetSettingsUserData;
class chainsaw::AdditionalInGameShopGlobalFlagSettingsUserData;
class chainsaw::AdditionalIgnoreItemMessageOverwriteSetting;
#pragma pack(push, 1)
class chainsaw::Cp1021GuiCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::Cp1021HudPositionSettingsUserData* _Cp1021HudPositionSettingsUserData; // 0x58
    chainsaw::Cp1021MiscMessageSettingsUserData* _Cp1021MiscMessageSettingsUserData; // 0x60
    chainsaw::GuiArabicSettingUserdata__* _GuiArabicSettingUserdatas; // 0x68
    chainsaw::AdditionalDifficultMenuSetSettingsUserData* _DifficultMenuSetSettingsUserData; // 0x70
    chainsaw::AdditionalItemGetSettingsUserData* _ItemGetSettingsUserData; // 0x78
    chainsaw::AdditionalRadioLogGetSettingsUserData* _RadioLogGetSettingsUserData; // 0x80
    chainsaw::AdditionalInGameShopGlobalFlagSettingsUserData* _InGameShopGlobalFlagSettingsUserData; // 0x88
    chainsaw::ChapterDetailResultElementSettingUserdata* _OverrideChapterDetailResultElementSettingUserData; // 0x90
    chainsaw::AdditionalIgnoreItemMessageOverwriteSetting* _IgnoreItemMessageOverwriteSetting; // 0x98
}; // Size: 0xa0
#pragma pack(pop)

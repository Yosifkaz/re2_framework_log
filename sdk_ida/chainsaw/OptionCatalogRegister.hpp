#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::SubTitleOptionUserData;
class chainsaw::OptionGlobalSettingUserdata;
class chainsaw::OptionControlButtonGuiSettingUserdata;
class chainsaw::HDRSettingsUserData;
class chainsaw::TempKeyAssignSettingUserdata;
class chainsaw::VoiceLanguageOptionCatalogUserData;
class chainsaw::TextLanguageOptionCatalogUserData;
class chainsaw::KeyBindSettingUserdata;
#pragma pack(push, 1)
class chainsaw::OptionCatalogRegister : public share::CatalogRegisterBase {
public:
    class __c__DisplayClass31_0 {
    public:
        char pad_0[0x10];
        int32_t lan; // 0x10
    }; // Size: 0x14

    char pad_51[0x7];
    chainsaw::OptionGlobalSettingUserdata* _OptionGlobalSettingUserdata; // 0x58
    chainsaw::VoiceLanguageOptionCatalogUserData* _VoiceLanguageOptionCatalogUserData; // 0x60
    chainsaw::TextLanguageOptionCatalogUserData* _TextLanguageOptionCatalogUserData; // 0x68
    chainsaw::SubTitleOptionUserData* _SubTitleOptionCatalogUserData; // 0x70
    chainsaw::HDRSettingsUserData* _HDRSettingUserdata; // 0x78
    chainsaw::TempKeyAssignSettingUserdata* _TempKeyAssignSettingUserdata; // 0x80
    chainsaw::OptionControlButtonGuiSettingUserdata* _OptionControlButtonGuiSettingUserdata; // 0x88
    chainsaw::KeyBindSettingUserdata* _KeyBindSettingUserdata; // 0x90
}; // Size: 0x98
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::MessageHideSettingUserdata;
class chainsaw::ColorTagSettingUserdata;
class chainsaw::MessageTagSettingUserdata;
class chainsaw::SaveDataDetailSettingUserdata;
class chainsaw::SoundSupportSettingUserdata;
class chainsaw::MessageSpeakerUserdata;
#pragma pack(push, 1)
class chainsaw::MessageCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::ColorTagSettingUserdata* _ColorTagSettingUserdata; // 0x58
    chainsaw::MessageTagSettingUserdata* _MessageTagSettingUserdata; // 0x60
    chainsaw::SaveDataDetailSettingUserdata* _SaveDataDetailSettingUserdata; // 0x68
    chainsaw::SoundSupportSettingUserdata* _SoundSupportSettingUserdata; // 0x70
    chainsaw::MessageSpeakerUserdata* _MessageSpeakerUserData; // 0x78
    chainsaw::MessageHideSettingUserdata* _MessageHideSettingUserdata; // 0x80
}; // Size: 0x88
#pragma pack(pop)

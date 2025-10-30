#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::SoundSupportConvLinkSetting__;
class chainsaw::SoundSupportMessageLinkSetting__;
class chainsaw::SoundSupportSoundLinkSetting__;
#pragma pack(push, 1)
class chainsaw::SoundSupportSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::SoundSupportConvLinkSetting__* _ConvLinkSettings; // 0x20
    chainsaw::SoundSupportMessageLinkSetting__* _MessageLinkSettings; // 0x28
    chainsaw::SoundSupportSoundLinkSetting__* _SoundSettings; // 0x30
}; // Size: 0x38
#pragma pack(pop)

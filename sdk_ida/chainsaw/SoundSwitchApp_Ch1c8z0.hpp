#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class soundlib::SoundSwitchApp_1_chainsaw::character::ch1c0z0::HeadPartsID_;
class soundlib::SoundSwitchApp_1_chainsaw::character::ch1c0z0::VoiceID_;
class chainsaw::SoundCh1c8z0Container;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Ch1c8z0 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh1c8z0Container__HeadPartsID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh1c8z0Container* _SoundCh1c8z0Container; // 0x18
    }; // Size: 0x20

    class Param_SoundCh1c8z0Container__VoiceID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh1c8z0Container* _SoundCh1c8z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::ch1c0z0::HeadPartsID_* _SoundCh1c8z0Container__HeadPartsID; // 0x20
    soundlib::SoundSwitchApp_1_chainsaw::character::ch1c0z0::VoiceID_* _SoundCh1c8z0Container__VoiceID; // 0x28
}; // Size: 0x30
#pragma pack(pop)

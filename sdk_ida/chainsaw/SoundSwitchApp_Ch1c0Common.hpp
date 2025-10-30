#pragma once
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
#include "..\soundlib\SoundSwitchAppListData.hpp"
class chainsaw::SoundCh1c0CommonContainer;
class soundlib::SoundSwitchApp_1_chainsaw::character::ch1c0z0::VoiceID_;
class soundlib::SoundSwitchApp_1_chainsaw::SoundCh1c0CommonContainer::HateTargetType_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Ch1c0Common : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh1c0CommonContainer__VoiceID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh1c0CommonContainer* _SoundCh1c0CommonContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundCh1c0CommonContainer__HateTarget : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh1c0CommonContainer* _SoundCh1c0CommonContainer; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::ch1c0z0::VoiceID_* _SoundCh1c0CommonContainer__VoiceID; // 0x20
    soundlib::SoundSwitchApp_1_chainsaw::SoundCh1c0CommonContainer::HateTargetType_* _SoundCh1c0CommonContainer__HateTarget; // 0x28
}; // Size: 0x30
#pragma pack(pop)

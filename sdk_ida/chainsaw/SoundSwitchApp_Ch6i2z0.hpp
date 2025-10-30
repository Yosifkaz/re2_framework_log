#pragma once
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
#include "..\soundlib\SoundSwitchAppListData.hpp"
class soundlib::SoundSwitchApp_1_chainsaw::SoundCh6i2z0Container::ValiantType_;
class chainsaw::SoundPlayerContainer1021;
class chainsaw::SoundCh6i2z0Container;
class soundlib::SoundSwitchApp_1_chainsaw::SoundPlayerContainer1021::MeleeType_;
class soundlib::SoundSwitchApp_1_chainsaw::character::ch6i2z0::MontageID_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Ch6i2z0 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh6i2z0Container__CostumeID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh6i2z0Container* _SoundCh6i2z0Container; // 0x18
    }; // Size: 0x20

    class Param_SoundCh6i2z0Container__Valiant : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh6i2z0Container* _SoundCh6i2z0Container; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer1021__Melee : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundPlayerContainer1021* _SoundPlayerContainer1021; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::ch6i2z0::MontageID_* _SoundCh6i2z0Container__CostumeID; // 0x20
    soundlib::SoundSwitchApp_1_chainsaw::SoundCh6i2z0Container::ValiantType_* _SoundCh6i2z0Container__Valiant; // 0x28
    soundlib::SoundSwitchApp_1_chainsaw::SoundPlayerContainer1021::MeleeType_* _SoundPlayerContainer1021__Melee; // 0x30
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class chainsaw::SoundCh1f0z0Container;
class soundlib::SoundSwitchApp_1_chainsaw::character::ch1f0z0::Ch1f0z0Identify_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Chf0 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh1f0z0Container__Identify : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh1f0z0Container* _SoundCh1f0z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::ch1f0z0::Ch1f0z0Identify_* _SoundCh1f0z0Container__Identify; // 0x20
}; // Size: 0x28
#pragma pack(pop)

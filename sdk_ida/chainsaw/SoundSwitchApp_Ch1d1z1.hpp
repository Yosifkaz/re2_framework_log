#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class chainsaw::SoundCh1d1z1Container;
class soundlib::SoundSwitchApp_1_chainsaw::character::ch1d1z1::MontageID_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Ch1d1z1 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh1d1z1Container__MontageID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh1d1z1Container* _SoundCh1d1z1Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::ch1d1z1::MontageID_* _SoundCh1d1z1Container__MontageID; // 0x20
}; // Size: 0x28
#pragma pack(pop)

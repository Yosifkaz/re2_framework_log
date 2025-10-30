#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class soundlib::SoundSwitchApp_1_chainsaw::character::ch2a1z0::CostumeID_;
class chainsaw::SoundCh2a1z0Container;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Ch2a1z0 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh2a1z0Container__CostumeID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh2a1z0Container* _SoundCh2a1z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::ch2a1z0::CostumeID_* _SoundCh2a1z0Container__CostumeID; // 0x20
}; // Size: 0x28
#pragma pack(pop)

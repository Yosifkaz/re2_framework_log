#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class chainsaw::SoundPlayerContainer;
class soundlib::SoundSwitchApp_1_chainsaw::character::ch0a1z0::CostumeID_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Ch0a1z0 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh0a1z0Container__CostumeID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundPlayerContainer* _SoundCh0a1z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::ch0a1z0::CostumeID_* _SoundCh0a1z0Container__CostumeID; // 0x20
}; // Size: 0x28
#pragma pack(pop)

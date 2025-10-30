#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class chainsaw::SoundCh0a0z0Container;
class soundlib::SoundSwitchApp_1_chainsaw::character::ch0a0z0::CostumeID_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Ch0a0z0 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh0a0z0Container__CostumeID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh0a0z0Container* _SoundCh0a0z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::ch0a0z0::CostumeID_* _SoundCh0a0z0Container__CostumeID; // 0x20
}; // Size: 0x28
#pragma pack(pop)

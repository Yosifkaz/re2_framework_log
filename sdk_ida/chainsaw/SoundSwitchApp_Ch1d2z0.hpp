#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class chainsaw::SoundCh1d2z0Container;
class soundlib::SoundSwitchApp_1_soundlib::EnumBool_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Ch1d2z0 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCh1d2z0Container__IsTentacleActivated : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCh1d2z0Container* _SoundCh1d2z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_soundlib::EnumBool_* _SoundCh1d2z0Container__IsTentacleActivated; // 0x20
}; // Size: 0x28
#pragma pack(pop)

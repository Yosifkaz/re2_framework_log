#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class chainsaw::SoundCh1f6z0Container;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Ch1f6z0 : public soundlib::SoundGameParameterAppListData {
public:
    class Param_SoundCh1f6z0Container__CurrentTransitTime : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundCh1f6z0Container* _SoundCh1f6z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _SoundCh1f6z0Container__CurrentTransitTime; // 0x20
}; // Size: 0x28
#pragma pack(pop)

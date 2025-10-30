#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class chainsaw::SoundCh1e3z0Container;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Ch1e3z0 : public soundlib::SoundGameParameterAppListData {
public:
    class Param_SoundCh1e3z0Container__DistanceState : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundCh1e3z0Container* _SoundCh1e3z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _SoundCh1e3z0Container__DistanceState; // 0x20
}; // Size: 0x28
#pragma pack(pop)

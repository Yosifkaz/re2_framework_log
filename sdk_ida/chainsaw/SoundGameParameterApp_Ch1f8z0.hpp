#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class chainsaw::SoundCh1f8z0Container;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Ch1f8z0 : public soundlib::SoundGameParameterAppListData {
public:
    class Param_SoundCh1f8z0Container__DistanceToPlayer : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundCh1f8z0Container* _SoundCh1f8z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _SoundCh1f8z0Container__DistanceToPlayer; // 0x20
}; // Size: 0x28
#pragma pack(pop)

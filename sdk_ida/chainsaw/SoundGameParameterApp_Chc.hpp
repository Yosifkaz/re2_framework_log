#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class chainsaw::SoundCh1c0z0Container;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Chc : public soundlib::SoundGameParameterAppListData {
public:
    class Param_SoundCh1c0z0Container__BodyScale : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundCh1c0z0Container* _SoundCh1c0z0Container; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _SoundCh1c0z0Container__BodyScale; // 0x20
}; // Size: 0x28
#pragma pack(pop)

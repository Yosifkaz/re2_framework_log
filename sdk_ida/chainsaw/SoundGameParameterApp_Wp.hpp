#pragma once
#include "..\soundlib\SoundGameParameterAppListData.hpp"
#include "..\soundlib\SoundGameParameterAppParam.hpp"
class chainsaw::SoundContainerApp;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Wp : public soundlib::SoundGameParameterAppListData {
public:
    class Param_SoundContainerApp__JackStateValue : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundContainerApp* _SoundContainerApp; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _SoundContainerApp__JackStateValue; // 0x20
}; // Size: 0x28
#pragma pack(pop)

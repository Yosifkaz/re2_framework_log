#pragma once
#include "..\soundlib\SoundGameParameterAppListData.hpp"
#include "..\soundlib\SoundGameParameterAppParam.hpp"
class chainsaw::SoundMeleeContainer;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Wp5300 : public soundlib::SoundGameParameterAppListData {
public:
    class Param_SoundMeleeContainer__EngineState : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundMeleeContainer* _SoundMeleeContainer; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _SoundMeleeContainer__EngineState; // 0x20
}; // Size: 0x28
#pragma pack(pop)

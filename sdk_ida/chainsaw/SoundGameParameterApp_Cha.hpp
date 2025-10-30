#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class chainsaw::SoundPlayerContainer;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Cha : public soundlib::SoundGameParameterAppListData {
public:
    class Param_SoundPlayerContainer__Speed : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__HitPointRatio : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__WalkStateValue : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__MoveIntensity : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__SituationTypeValue : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__RunningTime : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__DeepBreathRate : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__GrassDensity : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _SoundPlayerContainer__Speed; // 0x20
    soundlib::SoundGameParameterApp* _SoundPlayerContainer__HitPointRatio; // 0x28
    soundlib::SoundGameParameterApp* _SoundPlayerContainer__WalkStateValue; // 0x30
    soundlib::SoundGameParameterApp* _SoundPlayerContainer__MoveIntensity; // 0x38
    soundlib::SoundGameParameterApp* _SoundPlayerContainer__SituationTypeValue; // 0x40
    soundlib::SoundGameParameterApp* _SoundPlayerContainer__RunningTime; // 0x48
    soundlib::SoundGameParameterApp* _SoundPlayerContainer__DeepBreathRate; // 0x50
    soundlib::SoundGameParameterApp* _SoundPlayerContainer__GrassDensity; // 0x58
}; // Size: 0x60
#pragma pack(pop)

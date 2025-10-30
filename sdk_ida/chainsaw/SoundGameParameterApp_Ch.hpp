#pragma once
#include "..\soundlib\SoundGameParameterAppListData.hpp"
#include "..\soundlib\SoundGameParameterAppParam.hpp"
class soundlib::SoundGameParameterApp;
class chainsaw::SoundCharacterContainer;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Ch : public soundlib::SoundGameParameterAppListData {
public:
    class Param_SoundCharacterContainer__JackStateValue : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundCharacterContainer* _SoundCharacterContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundCharacterContainer__WaterDepth : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::SoundCharacterContainer* _SoundCharacterContainer; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _SoundCharacterContainer__JackStateValue; // 0x20
    soundlib::SoundGameParameterApp* _SoundCharacterContainer__WaterDepth; // 0x28
}; // Size: 0x30
#pragma pack(pop)

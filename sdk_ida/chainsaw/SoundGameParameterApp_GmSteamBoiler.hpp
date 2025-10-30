#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class chainsaw::GmSteamBoiler;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_GmSteamBoiler : public soundlib::SoundGameParameterAppListData {
public:
    class Param_GmSteamBoiler__SteamRate : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::GmSteamBoiler* _GmSteamBoiler; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _GmSteamBoiler__SteamRate; // 0x20
}; // Size: 0x28
#pragma pack(pop)

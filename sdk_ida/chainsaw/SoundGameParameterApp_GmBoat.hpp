#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class chainsaw::GmBoat;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_GmBoat : public soundlib::SoundGameParameterAppListData {
public:
    class Param_GmBoat__EnginePower : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::GmBoat* _GmBoat; // 0x18
    }; // Size: 0x20

    class Param_GmBoat__Speed : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::GmBoat* _GmBoat; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _GmBoat__EnginePower; // 0x20
    soundlib::SoundGameParameterApp* _GmBoat__Speed; // 0x28
}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class soundlib::SoundGameParameterApp;
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_GmRailCar : public soundlib::SoundGameParameterAppListData {
public:
    class Param_GmRailCar__Speed : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::GmRailCar* _GmRailCar; // 0x18
    }; // Size: 0x20

    class Param_GmRailCar__LastTiltBoundPower : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::GmRailCar* _GmRailCar; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _GmRailCar__Speed; // 0x20
    soundlib::SoundGameParameterApp* _GmRailCar__LastTiltBoundPower; // 0x28
}; // Size: 0x30
#pragma pack(pop)

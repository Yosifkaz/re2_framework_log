#pragma once
#include "..\soundlib\SoundGameParameterAppListData.hpp"
#include "..\soundlib\SoundGameParameterAppParam.hpp"
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_UIMute1011 : public soundlib::SoundGameParameterAppListData {
public:
    class Param___Shop : public soundlib::SoundGameParameterAppParam {
    }; // Size: 0x18

    class Param___TypeWriter : public soundlib::SoundGameParameterAppParam {
    }; // Size: 0x18

    class Param___Binoculars : public soundlib::SoundGameParameterAppParam {
    }; // Size: 0x18

    soundlib::SoundGameParameterApp* ___Shop; // 0x20
    soundlib::SoundGameParameterApp* ___TypeWriter; // 0x28
    soundlib::SoundGameParameterApp* ___Binoculars; // 0x30
}; // Size: 0x38
#pragma pack(pop)

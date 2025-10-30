#pragma once
#include "..\soundlib\SoundGameParameterAppListData.hpp"
#include "..\soundlib\SoundGameParameterAppParam.hpp"
class chainsaw::GmJetSki;
class soundlib::SoundGameParameterApp;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_GmJetSki : public soundlib::SoundGameParameterAppListData {
public:
    class Param_GmJetSki__RawBoostInput : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::GmJetSki* _GmJetSki; // 0x18
    }; // Size: 0x20

    class Param_GmJetSki__CurrentSpeed : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::GmJetSki* _GmJetSki; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _GmJetSki__RawBoostInput; // 0x20
    soundlib::SoundGameParameterApp* _GmJetSki__CurrentSpeed; // 0x28
}; // Size: 0x30
#pragma pack(pop)

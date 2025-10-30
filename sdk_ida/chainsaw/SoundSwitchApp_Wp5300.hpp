#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class chainsaw::SoundMeleeContainer;
class soundlib::SoundSwitchApp_1_chainsaw::SoundCh1d1z1Container::CharacterType_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Wp5300 : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundMeleeContainer__RtpcValueDict : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundMeleeContainer* _SoundMeleeContainer; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::SoundCh1d1z1Container::CharacterType_* _SoundMeleeContainer__RtpcValueDict; // 0x20
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
#include "..\soundlib\SoundSwitchAppListData.hpp"
class chainsaw::SoundCharacterContainer;
class soundlib::SoundSwitchApp_1_chainsaw::CharacterKindID_;
class soundlib::SoundSwitchApp_1_soundlib::EnumBool_;
class soundlib::SoundSwitchApp_1_chainsaw::SoundPlayerContainer::PlayerWalkState_;
class soundlib::SoundSwitchApp_1_chainsaw::character::Vital_;
class chainsaw::SoundPlayerContainer;
class soundlib::SoundSwitchApp_1_chainsaw::SoundPlayerContainer::MoveDirection_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Cha : public soundlib::SoundSwitchAppListData {
public:
    class Param_SoundCharacterContainer__Vital : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundCharacterContainer* _SoundCharacterContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__CharacterKindID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__WalkState : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__MoveDir : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    class Param_SoundPlayerContainer__IsAttackGuarded : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::SoundPlayerContainer* _SoundPlayerContainer; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::character::Vital_* _SoundCharacterContainer__Vital; // 0x20
    soundlib::SoundSwitchApp_1_chainsaw::CharacterKindID_* _SoundPlayerContainer__CharacterKindID; // 0x28
    soundlib::SoundSwitchApp_1_chainsaw::SoundPlayerContainer::PlayerWalkState_* _SoundPlayerContainer__WalkState; // 0x30
    soundlib::SoundSwitchApp_1_chainsaw::SoundPlayerContainer::MoveDirection_* _SoundPlayerContainer__MoveDir; // 0x38
    soundlib::SoundSwitchApp_1_soundlib::EnumBool_* _SoundPlayerContainer__IsAttackGuarded; // 0x40
}; // Size: 0x48
#pragma pack(pop)

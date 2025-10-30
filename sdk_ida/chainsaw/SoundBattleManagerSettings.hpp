#pragma once
#include "..\soundlib\SoundUserDataBase.hpp"
class soundlib::SoundStateApp_1_chainsaw::SoundBattleManager::SpecialEnemyBattleState_;
class chainsaw::CharacterKindID__;
class StageSettings__;
class DynamicSettings;
class System::Single__;
class soundlib::SoundStateApp_1_chainsaw::CharacterKindID_;
class System::Collections::Generic::List_1_chainsaw::CharacterKindID_;
#pragma pack(push, 1)
class chainsaw::SoundBattleManagerSettings : public soundlib::SoundUserDataBase {
public:
    chainsaw::SoundBattleManager::DynamicSettings* _DefaultSettings; // 0x20
    chainsaw::SoundBattleManager::StageSettings__* _StageSettingsList; // 0x28
    System::Single__* _OptionVolumeOffset; // 0x30
    chainsaw::CharacterKindID__* _IgnoreEnemyList; // 0x38
    System::Collections::Generic::List_1_chainsaw::CharacterKindID_* _EnemyPriorityList; // 0x40
    soundlib::SoundStateApp_1_chainsaw::CharacterKindID_* _UniqueEnemyState; // 0x48
    soundlib::SoundStateApp_1_chainsaw::SoundBattleManager::SpecialEnemyBattleState_* _UniqueEnemySpecialState; // 0x50
}; // Size: 0x58
#pragma pack(pop)

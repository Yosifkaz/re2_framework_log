#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::FlagConditionStrict;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_EnemySpawnVoiceManager::CharacterParam_;
class System::Collections::Generic::List_1_via::OBB_;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_EnemySpawnVoiceManager::SoundCallParam_;
#pragma pack(push, 1)
class chainsaw::CustomLevel_EnemySpawnVoiceManager : public chainsaw::AppBehaviorBase {
public:
    class SoundCallParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::FlagConditionStrict* _Flag; // 0x10
        uint32_t _TriggerSoundId; // 0x18
        char pad_1c[0x4];
        System::Collections::Generic::List_1_via::OBB_* _SoundCallAreaList; // 0x20
        System::Collections::Generic::List_1_chainsaw::CustomLevel_EnemySpawnVoiceManager::CharacterParam_* _CharacterParamList; // 0x28
        bool _IsSoundCall; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class SoundCallParam__ {
    }; // Size: 0x0

    class CharacterParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _TargetID; // 0x10
        bool _IsPlaySound; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class CharacterParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::CustomLevel_EnemySpawnVoiceManager::SoundCallParam_* _SoundCallParamList; // 0x50
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundBattleManager;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::SoundBattleManager::DynamicSettings12638246574183565390;
class System::Collections::Generic::HashSet_1_chainsaw::CharacterKindID_;
class chainsaw::EnemyBaseContext;
class System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::SoundSpawnParam_;
class soundlib::SoundStateApp_1_chainsaw::SoundBattleManager::SpecialEnemyBattleState_;
class System::Collections::Generic::List_1_chainsaw::CharacterKindID_;
class soundlib::SoundStateApp_1_chainsaw::CharacterKindID_;
class System::Single__;
class System::Collections::Generic::List_1_chainsaw::CharacterContext_;
class SoundBattleInfo;
class chainsaw::SoundBusMeteringBehavior;
#pragma pack(push, 1)
class chainsaw::SoundBattleManager : public chainsaw::AppObjectBase {
public:
    class DynamicSettings : public via::clr::ManagedObject {
    public:
        float _ThresholdDistanceBattle; // 0x10
        float _ThresholdTimeNormalToWarning; // 0x14
        float _ThresholdTimeWarningToNormal; // 0x18
        float _ThresholdTimeToBattleByVol; // 0x1c
        float _ThresholdTimeIntroFlanging; // 0x20
        float _ThresholdEnemyVolWarning; // 0x24
        float _ThresholdEnemyVolBattle; // 0x28
        float ThresholdEnemyVolWarningFixed; // 0x2c
        float ThresholdEnemyVolBattleFixed; // 0x30
    }; // Size: 0x34

    class StageSettings : public via::clr::ManagedObject {
    public:
        int32_t _StageId; // 0x10
        char pad_14[0x4];
        chainsaw::SoundBattleManager::DynamicSettings* _Settings; // 0x18
    }; // Size: 0x20

    class StageSettings__ {
    }; // Size: 0x0

    class DynamicSettings__ {
    }; // Size: 0x0

    class __c__DisplayClass120_0 {
    public:
        char pad_0[0x10];
        int32_t mainEnemy; // 0x10
        char pad_14[0x4];
        chainsaw::SoundBattleManager* __4__this; // 0x18
        int32_t findingEnemyCnt; // 0x20
        float elapsedSec; // 0x24
    }; // Size: 0x28

    class __c__DisplayClass120_1 {
    public:
        char pad_0[0x10];
        int32_t enemyA; // 0x10
        int32_t enemyB; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass58_0 {
    public:
        char pad_0[0x10];
        int32_t value; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        int32_t value; // 0x10
    }; // Size: 0x14

    class SoundBattleState__ {
    }; // Size: 0x0

    class SpecialEnemyBattleState__ {
    }; // Size: 0x0

    class SpecialEnemyBattleState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SoundBattleState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _TrgBgmBattleIntro; // 0x10
    uint32_t _RtpcCntBattleEnemy; // 0x14
    uint32_t _RtpcDistanceBattleEnemy; // 0x18
    uint32_t _RtpcDistanceBattleStart; // 0x1c
    uint32_t _StateGroupBattle; // 0x20
    uint32_t _StateInvalid; // 0x24
    uint32_t _BusEnemy; // 0x28
    char pad_2c[0x4];
    chainsaw::SoundBattleManager::DynamicSettings* _CurrentSettings_k__BackingField; // 0x30
    chainsaw::SoundBattleManager::DynamicSettings* _DefaultSettings_k__BackingField; // 0x38
    chainsaw::SoundBattleManager::StageSettings__* _StageSettingsList_k__BackingField; // 0x40
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::SoundBattleManager::DynamicSettings12638246574183565390* _StageSettingsDict_k__BackingField; // 0x48
    System::Collections::Generic::HashSet_1_chainsaw::CharacterKindID_* _IgnoreEnemySet_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::CharacterKindID_* _EnemyPriorityList_k__BackingField; // 0x58
    soundlib::SoundStateApp_1_chainsaw::CharacterKindID_* _StateUniqueEnemy_k__BackingField; // 0x60
    soundlib::SoundStateApp_1_chainsaw::SoundBattleManager::SpecialEnemyBattleState_* _SpecialEnemyState_k__BackingField; // 0x68
    System::Single__* _OptionVolumeOffset_k__BackingField; // 0x70
    int32_t _StateBattle; // 0x78
    int32_t _StateOverwrite; // 0x7c
    int32_t _StateBattleEnemy; // 0x80
    int32_t _StateSpecialEnemy; // 0x84
    float _ElapsedTimeNormalToWarning_k__BackingField; // 0x88
    float _LeftTimeWarningToNormal_k__BackingField; // 0x8c
    float _ElapsedTimeToBattleByVol_k__BackingField; // 0x90
    float _ElapsedTimeIntroFlanging_k__BackingField; // 0x94
    int32_t _CntInsideCameraEnemy_k__BackingField; // 0x98
    float _EnemyVol_k__BackingField; // 0x9c
    int32_t _CntBattleEnemy; // 0xa0
    float _DistanceBattleEnemy; // 0xa4
    System::Collections::Generic::List_1_chainsaw::CharacterContext_* _BattleEnemyContextList_k__BackingField; // 0xa8
    chainsaw::EnemyBaseContext* _MainEnemyContext_k__BackingField; // 0xb0
    chainsaw::SoundEnemyContainer::SoundBattleInfo* _MainEnemyBattleInfo_k__BackingField; // 0xb8
    bool _ForceUpdate_k__BackingField; // 0xc0
    bool _SkipBattleStartTrigger_k__BackingField; // 0xc1
    char pad_c2[0x6];
    chainsaw::SoundBusMeteringBehavior* _BusMetering; // 0xc8
    System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::SoundSpawnParam_* _SpawnParamDict; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AsyncCastRay;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_System::Collections::Generic::HashSet_16976096803629815325;
class SaveData__;
class chainsaw::CharacterHeadUpdater;
class chainsaw::EnemyScaleTableUserData;
class System::Collections::Generic::List_1_chainsaw::IEnemyManagerEnemyHitDamageListener_;
class chainsaw::Timer;
class SaveData__;
class SaveData__;
class chainsaw::EnemyHeadUpdater;
class System::Func_3_System::Int32_chainsaw::HitController::CalculateInfo_System::Boolean_;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::CharacterSpawnWaveControll8492584012252866862;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::CharacterSpawnPointControl2655254256619552277;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::DeadEnemyCounter_;
class chainsaw::EnemyBaseContext__;
class chainsaw::EnemyBaseContext;
class via::threading::SimpleReaderWriterLock;
class chainsaw::CharacterSpawnController;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::DeadEnemyCounter::SaveData_14695981039346656037;
class chainsaw::EnemyCommonOptionUserData;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::CharacterSpawnPointControl6710519139993387976;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::CharacterSpawnWaveControll14050432699066096811;
class System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::CharacterSpawnController_chainsaw::Con17132458683113201649;
class chainsaw::EnemyLinkRangeParamUserData;
class System::Func_1_System::Single_;
class System::Collections::Generic::List_1_chainsaw::EnemyHeadUpdater_;
class System::Collections::Generic::List_1_chainsaw::IEnemyManagerEnemyDeadListener_;
class chainsaw::WeaponAdaptiveFeedBackUserData;
#pragma pack(push, 1)
class chainsaw::EnemyManager : public chainsaw::AppObjectBase {
public:
    class LinkEnemyRangeParam : public chainsaw::AppObjectBase {
    public:
        float _Caution; // 0x10
        float _Attention; // 0x14
        float _Find; // 0x18
        float _Periodic; // 0x1c
    }; // Size: 0x20

    class CameraMoveUpInfo : public via::clr::ManagedObject {
    public:
        chainsaw::AsyncCastRay* _NearEnemyCheck_k__BackingField; // 0x10
        chainsaw::Timer* _NearEnemyCheckTimer_k__BackingField; // 0x18
        bool _isNotFirst_k__BackingField; // 0x20
        char pad_21[0x3];
        float _CameraMoveUpInterval; // 0x24
        float _CameraMoveUpPitch; // 0x28
        float _RayCheckDistance; // 0x2c
    }; // Size: 0x30

    class SaveData : public chainsaw::AppObjectBase {
    public:
        chainsaw::DeadEnemyCounter::SaveData__* DeadEnemyCounterSaves; // 0x10
        chainsaw::CharacterSpawnPointController::SaveData__* SpawnPointControllerSaves; // 0x18
        chainsaw::CharacterSpawnWaveController::SaveData__* SpawnWaveControllerSaves; // 0x20
    }; // Size: 0x28

    class LinkEnemyData : public chainsaw::AppObjectBase {
    public:
        chainsaw::EnemyHeadUpdater* _RequestHead_k__BackingField; // 0x10
        chainsaw::CharacterHeadUpdater* _TargetHead_k__BackingField; // 0x18
        via::vec3 _TargetPosition_k__BackingField; // 0x20
        float _CustomRange_k__BackingField; // 0x3c
    }; // Size: 0x40

    class __c__DisplayClass100_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyBaseContext* em; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass126_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterSpawnController* spawnController; // 0x10
    }; // Size: 0x18

    class LinkState__ {
    }; // Size: 0x0

    class LinkState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::DeadEnemyCounter_* _DeadEnemyCounterDB_k__BackingField; // 0x10
    System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::DeadEnemyCounter::SaveData_14695981039346656037* _DeadEnemyCounterSaveDataDB_k__BackingField; // 0x18
    System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::CharacterSpawnPointControl2655254256619552277* _SpawnPointControllerDB_k__BackingField; // 0x20
    System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::CharacterSpawnPointControl6710519139993387976* _SpawnPointControllerSaveDataDB_k__BackingField; // 0x28
    System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::CharacterSpawnWaveControll14050432699066096811* _SpawnWaveControllerDB_k__BackingField; // 0x30
    System::Collections::Concurrent::ConcurrentDictionary_2_System::Guid_chainsaw::CharacterSpawnWaveControll8492584012252866862* _SpawnWaveControllerSaveDataDB_k__BackingField; // 0x38
    int32_t _EnemyActiveContextCount_k__BackingField; // 0x40
    char pad_44[0x4];
    System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::CharacterSpawnController_chainsaw::Con17132458683113201649* PreparingSpawnParamContextIDList; // 0x48
    bool _IsCombatState_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::HashSet_1_System::UInt32_* _CombatTargetContextIDs_k__BackingField; // 0x58
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_System::Collections::Generic::HashSet_16976096803629815325* _CombatEnemyDB_k__BackingField; // 0x60
    chainsaw::EnemyCommonOptionUserData* _EnemyCommonOption_k__BackingField; // 0x68
    chainsaw::EnemyScaleTableUserData* _EnemyScaleTable_k__BackingField; // 0x70
    chainsaw::EnemyLinkRangeParamUserData* _EnemyLinkRange_k__BackingField; // 0x78
    System::Collections::Generic::List_1_chainsaw::EnemyHeadUpdater_* _LinkEnemyList_k__BackingField; // 0x80
    System::Collections::Generic::List_1_chainsaw::EnemyHeadUpdater_* _TerrainActionEnemyList_k__BackingField; // 0x88
    chainsaw::EnemyBaseContext__* _CameraInsideEnemyContextRefs_k__BackingField; // 0x90
    chainsaw::EnemyManager::CameraMoveUpInfo* _cameraMoveUpInfo_k__BackingField; // 0x98
    bool _UseBaseDamageRate_k__BackingField; // 0xa0
    char pad_a1[0x7];
    System::Collections::Generic::HashSet_1_System::UInt32_* _CombatEnemyCollection; // 0xa8
    via::threading::SimpleReaderWriterLock* CombatEnemyReadWriteLock; // 0xb0
    via::threading::SimpleReaderWriterLock* CombatTargetReadWriteLock; // 0xb8
    via::threading::SimpleReaderWriterLock* LinkEnemyReadWriteLock; // 0xc0
    int32_t EnemySpawnNumLimit; // 0xc8
    char pad_cc[0x4];
    System::Collections::Generic::List_1_chainsaw::IEnemyManagerEnemyDeadListener_* EnemyDeadListenerList; // 0xd0
    via::threading::SimpleReaderWriterLock* EnemyDeadListenerReadWriteLock; // 0xd8
    System::Collections::Generic::List_1_chainsaw::IEnemyManagerEnemyHitDamageListener_* EnemyHitDamageListenerList; // 0xe0
    via::threading::SimpleReaderWriterLock* EnemyHitDamageListenerReadWriteLock; // 0xe8
    bool _RequestCombatState; // 0xf0
    bool _ForceCombatState; // 0xf1
    char pad_f2[0x6];
    System::Func_1_System::Single_* _GetBaseDamageRate; // 0xf8
    System::Func_3_System::Int32_chainsaw::HitController::CalculateInfo_System::Boolean_* _CheckApplyBaseDamageRate; // 0x100
    via::threading::SimpleReaderWriterLock* _BaseDamageRateReadWriteLock; // 0x108
    float _AdaptiveFeedBackTimer; // 0x110
    char pad_114[0x4];
    chainsaw::WeaponAdaptiveFeedBackUserData* _AdaptiveFeedBackUserData; // 0x118
}; // Size: 0x120
#pragma pack(pop)

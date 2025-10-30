#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class chainsaw::CharacterBackup__;
class System::Collections::Generic::List_1_chainsaw::CharacterContext_;
class chainsaw::EnemyDeadBodyManager;
class chainsaw::ContextID;
class chainsaw::CharacterLinkCoordinator;
class chainsaw::CharacterBodyUpdater;
class chainsaw::CostumeManager;
class SaveData;
class chainsaw::CharacterHeadUpdater;
class share::MutexObject;
class System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_;
class chainsaw::CharacterContext;
class System::Action_1_chainsaw::CostumeManager::Results_;
class System::Object;
class chainsaw::CharacterInstanceCoordinator;
class System::Collections::Generic::List_1_chainsaw::CharacterManager::ControlTargetInfo_;
class System::Collections::Generic::List_1_chainsaw::CharacterManager::OperationStopInfo_;
class chainsaw::PlayerManager;
class System::Collections::Generic::HashSet_1_chainsaw::StageID_;
class via::threading::SimpleReaderWriterLock;
class chainsaw::EnemyManager;
class chainsaw::EmoteVoiceManager;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CharacterSpawnParam_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CharacterContext_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_chainsaw::CharacterBackup_;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::CharacterManager : public AppSingletonBase {
public:
    class ControlTargetInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _ContextID_k__BackingField; // 0x10
        int32_t _Index_k__BackingField; // 0x18
        int32_t _Priority_k__BackingField; // 0x1c
        chainsaw::CharacterHeadUpdater* _HeadUpdater_k__BackingField; // 0x20
        chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x28
    }; // Size: 0x30

    class ControlTargetInfo__ {
    }; // Size: 0x0

    class OperationStopInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _TargetIndex_k__BackingField; // 0x10
        uint32_t _Layer_k__BackingField; // 0x14
    }; // Size: 0x18

    class OperationStopInfo__ {
    }; // Size: 0x0

    class GameSaveData : public share::SaveDataBase {
    public:
        chainsaw::CharacterBackup__* _CharacterSaves; // 0x18
        chainsaw::EnemyManager::SaveData* _EnemyManagerSaveData; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass168_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* contextID; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass172_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterContext* context; // 0x10
        System::Action_1_chainsaw::CostumeManager::Results_* finishEvent; // 0x18
    }; // Size: 0x20

    class PlayerNo__ {
    }; // Size: 0x0

    class PlayerKind__ {
    }; // Size: 0x0

    class SendPriority__ {
    }; // Size: 0x0

    class NetworkConnectState__ {
    }; // Size: 0x0

    class PlayerNo : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SendPriority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NetworkConnectState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterInstanceCoordinator* _InstanceCoordinator_k__BackingField; // 0x10
    chainsaw::CharacterLinkCoordinator* _LinkCoordinator_k__BackingField; // 0x18
    chainsaw::CharacterManager::ControlTargetInfo__* _ControlTargets_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::CharacterManager::ControlTargetInfo_* _ControlTargetChangeRequestList_k__BackingField; // 0x28
    bool _IsRequestControleTargetChange_k__BackingField; // 0x30
    char pad_31[0x7];
    System::Collections::Generic::List_1_chainsaw::CharacterManager::OperationStopInfo_* _OperationStopRequestList_k__BackingField; // 0x38
    chainsaw::PlayerManager* _PlayerManager_k__BackingField; // 0x40
    chainsaw::EnemyManager* _EnemyManager_k__BackingField; // 0x48
    chainsaw::CostumeManager* _CostumeManager_k__BackingField; // 0x50
    chainsaw::EmoteVoiceManager* _EmoteVoiceManager_k__BackingField; // 0x58
    chainsaw::EnemyDeadBodyManager* _EnemyDeadBodyManager_k__BackingField; // 0x60
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CharacterSpawnParam_* _CharacterSpawnParamDB_k__BackingField; // 0x68
    via::threading::SimpleReaderWriterLock* RWLockSpawnParamDB; // 0x70
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CharacterContext_* _CharacterContextDB_k__BackingField; // 0x78
    via::threading::SimpleReaderWriterLock* RWLockContextDB; // 0x80
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_chainsaw::CharacterBackup_* _CharacterBackupDB_k__BackingField; // 0x88
    System::Collections::Generic::List_1_chainsaw::CharacterContext_* _PlayerContextList_k__BackingField; // 0x90
    System::Collections::Generic::List_1_chainsaw::CharacterContext_* _PartnerContextList_k__BackingField; // 0x98
    System::Collections::Generic::List_1_chainsaw::CharacterContext_* _PlayerAndPartnerContextList_k__BackingField; // 0xa0
    System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_* _EnemyContextList_k__BackingField; // 0xa8
    System::Collections::Generic::List_1_chainsaw::CharacterContext_* _DollNpcContextList_k__BackingField; // 0xb0
    System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_* SegmentPopulation; // 0xb8
    bool _RequestedGameOver_k__BackingField; // 0xc0
    char pad_c1[0x7];
    share::MutexObject* _GameeOverRequestMutex_k__BackingField; // 0xc8
    bool _IsGameOverReserved_k__BackingField; // 0xd0
    char pad_d1[0x7];
    System::Object* SuperSampleUniqueIndexLockObj; // 0xd8
    int32_t SuperSampleUniqueIndex; // 0xe0
    uint32_t _GameSaveDataVersion_k__BackingField; // 0xe4
    uint32_t _GameSaveDataHash_k__BackingField; // 0xe8
    char pad_ec[0x4];
    System::Collections::Generic::HashSet_1_chainsaw::StageID_* _WakeupStageID_k__BackingField; // 0xf0
    System::Collections::Generic::HashSet_1_chainsaw::StageID_* _DispatchStageID_k__BackingField; // 0xf8
    float _TimeScale_k__BackingField; // 0x100
    float _RequestTimeScale_k__BackingField; // 0x104
    chainsaw::Timer* _HitStopTimer_k__BackingField; // 0x108
    chainsaw::Timer* _HitStopDelayTimer_k__BackingField; // 0x110
}; // Size: 0x118
#pragma pack(pop)

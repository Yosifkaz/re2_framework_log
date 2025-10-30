#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterSpawnController.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::FlagCondition;
class System::Boolean__;
class chainsaw::FlagConditionStrict;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnPointController::SpawnedData_;
class chainsaw::CharacterSpawnParam;
class chainsaw::ContextID;
class SaveData__;
class System::Int32__;
class chainsaw::CharacterSpawnPoint__;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnPointController : public chainsaw::CharacterSpawnController {
public:
    class ImmediateSpawnCondition : public via::clr::ManagedObject {
    public:
        int32_t SpawnCount; // 0x10
        char pad_14[0x4];
        chainsaw::FlagCondition* FlagCondition; // 0x18
    }; // Size: 0x20

    class ImmediateSpawnCondition__ {
    }; // Size: 0x0

    class InhibitSpawnCondition : public via::clr::ManagedObject {
    public:
        chainsaw::FlagConditionStrict* FlagCondition; // 0x10
    }; // Size: 0x18

    class Ch1c0z0WeaponTableElement : public chainsaw::AppObjectBase {
    public:
        int32_t EquipWeapon; // 0x10
        int32_t Weight; // 0x14
        int32_t _CurrentCount_k__BackingField; // 0x18
    }; // Size: 0x1c

    class Ch1c0z0WeaponTableElement__ {
    }; // Size: 0x0

    class Ch1c0z0ParasiteTableElement : public chainsaw::AppObjectBase {
    public:
        int32_t ParasiteSet; // 0x10
        float AppearanceProbability; // 0x14
        int32_t Weight; // 0x18
        int32_t _CurrentCount_k__BackingField; // 0x1c
    }; // Size: 0x20

    class Ch1c0z0ParasiteTableElement__ {
    }; // Size: 0x0

    class SpawnedData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ContextID; // 0x10
        int32_t SpawnPointIndex; // 0x18
        bool IsEliminated; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class SpawnedData__ {
    }; // Size: 0x0

    class SaveData : public chainsaw::AppObjectBase {
    public:
        System::Guid Guid; // 0x10
        System::Int32__* WeaponTableCount; // 0x30
        System::Int32__* ParasiteTableCount; // 0x38
        System::Boolean__* HasImmediateSpawned; // 0x40
        int32_t RequestCount; // 0x48
        float IntervalTimer_TransitTime; // 0x4c
    }; // Size: 0x50

    class ParasiteSetting : public via::clr::ManagedObject {
    public:
        int32_t ParasiteSet; // 0x10
        float AppearanceProbability; // 0x14
    }; // Size: 0x18

    class SaveData__ {
    }; // Size: 0x0

    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterSpawnParam* spawnParam; // 0x10
    }; // Size: 0x18

    class ActiveCountType__ {
    }; // Size: 0x0

    class ActiveCountType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ActiveCountLimit; // 0x88
    int32_t _ActiveCountType; // 0x8c
    chainsaw::CharacterSpawnPoint__* _SpawnPoints; // 0x90
    float _IntervalTime; // 0x98
    float _SpawnDistanceMin; // 0x9c
    chainsaw::CharacterSpawnPointController::ImmediateSpawnCondition__* _ImmediateSpawnConditionList; // 0xa0
    System::Boolean__* _HasImmediateSpawned; // 0xa8
    chainsaw::CharacterSpawnPointController::InhibitSpawnCondition* _InhibitSpawnCondition; // 0xb0
    chainsaw::CharacterSpawnPointController::Ch1c0z0WeaponTableElement__* _Ch1c0z0WeaponTable; // 0xb8
    chainsaw::CharacterSpawnPointController::Ch1c0z0ParasiteTableElement__* _Ch1c0z0ParasiteTable; // 0xc0
    bool _HasSpawnEnabled_k__BackingField; // 0xc8
    char pad_c9[0x3];
    int32_t _RequestCount_k__BackingField; // 0xcc
    int32_t _ActiveCount_k__BackingField; // 0xd0
    bool _HasAllSpawned_k__BackingField; // 0xd4
    char pad_d5[0x3];
    System::Collections::Generic::List_1_chainsaw::CharacterSpawnPointController::SpawnedData_* SpawnedDataList; // 0xd8
    chainsaw::Timer* _IntervalTimer_k__BackingField; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)

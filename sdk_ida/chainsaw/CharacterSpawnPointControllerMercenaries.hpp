#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterSpawnController.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\CharacterSpawnPointController.hpp"
class chainsaw::CharacterSpawnParam;
class System::Boolean__;
class System::String;
class ImmediateSpawnCondition__;
class chainsaw::CharacterSpawnPointMercenaries__;
class InhibitSpawnCondition;
class Ch1c0z0ParasiteTableElement__;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnPointControllerMercenaries::SpawnedDataMerce11215695506658414394;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::Timer_;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnPointControllerMercenaries : public chainsaw::CharacterSpawnController {
public:
    class Ch1c0WeaponTableElementBase : public chainsaw::AppObjectBase {
    public:
        class Element : public via::clr::ManagedObject {
        public:
            int32_t MainWeapon; // 0x10
            int32_t SubWeapon; // 0x14
            bool IsOverwriteMontageID; // 0x18
            char pad_19[0x3];
            uint32_t OverwriteMontageID; // 0x1c
        }; // Size: 0x20

        int32_t _EquipWeapon; // 0x10
        int32_t _SubWeapon; // 0x14
        bool IsOverwriteMontageID; // 0x18
        char pad_19[0x3];
        int32_t Weight; // 0x1c
        int32_t _CurrentCount_k__BackingField; // 0x20
    }; // Size: 0x24

    class Ch1c0z0WeaponTableElement : public chainsaw::CharacterSpawnPointControllerMercenaries::Ch1c0WeaponTableElementBase {
    public:
        uint32_t _OverwriteMontageID; // 0x24
    }; // Size: 0x28

    class Ch1c0z0WeaponTableElement__ {
    }; // Size: 0x0

    class Ch1c0z1WeaponTableElement : public chainsaw::CharacterSpawnPointControllerMercenaries::Ch1c0WeaponTableElementBase {
    public:
        uint32_t _OverwriteMontageID; // 0x24
    }; // Size: 0x28

    class Ch1c0z1WeaponTableElement__ {
    }; // Size: 0x0

    class Ch1c0z2WeaponTableElement : public chainsaw::CharacterSpawnPointControllerMercenaries::Ch1c0WeaponTableElementBase {
    public:
        uint32_t _OverwriteMontageID; // 0x24
    }; // Size: 0x28

    class Ch1c0z2WeaponTableElement__ {
    }; // Size: 0x0

    class SpawnedDataMercenaries : public chainsaw::CharacterSpawnPointController::SpawnedData {
    public:
        bool IsSpawned; // 0x20
    }; // Size: 0x21

    class SpawnedDataMercenaries__ {
    }; // Size: 0x0

    class __c__DisplayClass87_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterSpawnParam* spawnParam; // 0x10
    }; // Size: 0x18

    class Ch1c0WeaponTableElementBase__ {
    }; // Size: 0x0

    class ActiveCountType__ {
    }; // Size: 0x0

    class ActiveCountType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ActiveCountLimit; // 0x88
    int32_t _ActiveCountType; // 0x8c
    bool _DrawCoolTimeEnable; // 0x90
    bool _SpawnPointPresetEnable; // 0x91
    bool _IsUseSpawnPointPreset; // 0x92
    char pad_93[0x5];
    System::String* _SpawnPointsPresetKeyName; // 0x98
    uint32_t _SpawnPointsPresetKeyNameHash; // 0xa0
    char pad_a4[0x4];
    chainsaw::CharacterSpawnPointMercenaries__* _SpawnPoints; // 0xa8
    chainsaw::CharacterSpawnPointMercenaries__* _PracticalSpawnPoints; // 0xb0
    float _IntervalTime; // 0xb8
    float _SpawnDistanceMin; // 0xbc
    chainsaw::CharacterSpawnPointController::ImmediateSpawnCondition__* _ImmediateSpawnConditionList; // 0xc0
    System::Boolean__* _HasImmediateSpawned; // 0xc8
    chainsaw::CharacterSpawnPointController::InhibitSpawnCondition* _InhibitSpawnCondition; // 0xd0
    chainsaw::CharacterSpawnPointControllerMercenaries::Ch1c0z0WeaponTableElement__* _Ch1c0z0WeaponTable; // 0xd8
    chainsaw::CharacterSpawnPointControllerMercenaries::Ch1c0z1WeaponTableElement__* _Ch1c0z1WeaponTable; // 0xe0
    chainsaw::CharacterSpawnPointControllerMercenaries::Ch1c0z2WeaponTableElement__* _Ch1c0z2WeaponTable; // 0xe8
    chainsaw::CharacterSpawnPointController::Ch1c0z0ParasiteTableElement__* _Ch1c0z0ParasiteTable; // 0xf0
    bool _HasSpawnEnabled_k__BackingField; // 0xf8
    char pad_f9[0x3];
    int32_t _RequestCount_k__BackingField; // 0xfc
    int32_t _ActiveCount_k__BackingField; // 0x100
    bool _HasAllSpawned_k__BackingField; // 0x104
    char pad_105[0x3];
    System::Collections::Generic::List_1_chainsaw::CharacterSpawnPointControllerMercenaries::SpawnedDataMerce11215695506658414394* SpawnedDataList; // 0x108
    chainsaw::Timer* _IntervalTimer_k__BackingField; // 0x110
    System::Collections::Generic::List_1_chainsaw::Timer_* _CoolDownTimerList; // 0x118
    bool _ManagedByMercenariesModeController; // 0x120
    char pad_121[0x7];
    chainsaw::NameHash* _SpawnControllerHash; // 0x128
    bool _RegistedManagerDataList; // 0x130
    char pad_131[0x7];
}; // Size: 0x138
#pragma pack(pop)

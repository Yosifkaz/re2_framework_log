#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterSpawnController.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_System::Int32_;
class chainsaw::ContextID__;
class chainsaw::FlagConditionStrict;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnWaveController::WaveParam_;
class System::Collections::Generic::HashSet_1_System::Int32_;
class System::Int32__;
class System::Single__;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnWaveController::TransitionWithSkipCheckCondi1665802362162418072;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnWaveController::SetFlagElement_;
class chainsaw::CharacterSpawnParam;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnParam_;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnWaveController::SpawnedData_;
class System::Collections::Generic::List_1_System::Single_;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnWaveController : public chainsaw::CharacterSpawnController {
public:
    class TransitionCondition : public chainsaw::AppObjectBase {
    public:
        int32_t _Logic; // 0x10
        char pad_14[0x4];
        chainsaw::FlagConditionStrict* _Flag; // 0x18
        float _Time; // 0x20
        int32_t _TimerStartWaveNo; // 0x24
        int32_t _DeadCount; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class SkipCondition : public chainsaw::AppObjectBase {
    public:
        int32_t _Logic; // 0x10
        char pad_14[0x4];
        chainsaw::FlagConditionStrict* _Flag; // 0x18
        int32_t _Rank; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class TransitionWithSkipCheckCondition : public chainsaw::CharacterSpawnWaveController::TransitionCondition {
    public:
        class __c__DisplayClass6_0 {
        public:
            char pad_0[0x10];
            System::Collections::Generic::HashSet_1_System::Int32_* skippedWaveNoList; // 0x10
        }; // Size: 0x18

        System::Collections::Generic::List_1_System::Int32_* _SkipWaveNoList; // 0x30
    }; // Size: 0x38

    class TransitionWithSkipCheckCondition__ {
    }; // Size: 0x0

    class SetFlagElement : public chainsaw::AppObjectBase {
    public:
        int32_t Timing; // 0x10
        char pad_14[0x4];
        System::Guid Flag; // 0x18
    }; // Size: 0x38

    class SetFlagElement__ {
    }; // Size: 0x0

    class WaveParam : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef _WaveGroupObject; // 0x10
        System::Collections::Generic::List_1_chainsaw::CharacterSpawnWaveController::SetFlagElement_* _SetFlagList; // 0x40
    }; // Size: 0x48

    class WaveParam__ {
    }; // Size: 0x0

    class SpawnedData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ContextID; // 0x10
        bool IsEliminated; // 0x18
        char pad_19[0x3];
        int32_t SpawnedWaveNo; // 0x1c
        int32_t DeadWaveNo; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class SpawnedData__ {
    }; // Size: 0x0

    class SaveData : public chainsaw::AppObjectBase {
    public:
        System::Guid Guid; // 0x10
        System::Single__* WaveTimerList; // 0x30
        System::Int32__* SkippedWaveNoList; // 0x38
        chainsaw::CharacterSpawnWaveController::SpawnedData__* SpawnedData; // 0x40
        chainsaw::ContextID__* DeadList; // 0x48
    }; // Size: 0x50

    class SaveData__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass102_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterSpawnWaveController::SpawnedData* data; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass95_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterSpawnParam* spawnParam; // 0x10
    }; // Size: 0x18

    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::CharacterSpawnWaveController::WaveParam_* _WaveParamList; // 0x88
    System::Guid _BattleEndSetFlag; // 0x90
    System::Collections::Generic::List_1_chainsaw::CharacterSpawnWaveController::SpawnedData_* SpawnedDataList; // 0xb0
    bool _IsEndUpdateWaveNo_k__BackingField; // 0xb8
    char pad_b9[0x3];
    int32_t _CurrentWaveNo_k__BackingField; // 0xbc
    int32_t _NextCheckWaveNo_k__BackingField; // 0xc0
    bool _IsBattleStart_k__BackingField; // 0xc4
    bool _IsBattleEnd_k__BackingField; // 0xc5
    char pad_c6[0x2];
    System::Collections::Generic::List_1_System::Single_* _WaveTimerList_k__BackingField; // 0xc8
    System::Collections::Generic::HashSet_1_System::Int32_* _SkippedWaveNoList_k__BackingField; // 0xd0
    System::Collections::Generic::List_1_chainsaw::ContextID_* _DeadList_k__BackingField; // 0xd8
    int32_t _WaveTotalCount_k__BackingField; // 0xe0
    char pad_e4[0x4];
    System::Collections::Generic::List_1_chainsaw::CharacterSpawnParam_* _CharacterSpawnParamList_k__BackingField; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)

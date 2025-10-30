#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::DeadEnemyCounter::Data_;
class chainsaw::CharacterKindID__;
class via::GameObjectRef__;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::DeadEnemyCounter : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _Num; // 0x10
        char pad_14[0x4];
        System::Guid _Flag; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

    class SaveData : public chainsaw::AppObjectBase {
    public:
        System::Guid Guid; // 0x10
    }; // Size: 0x30

    class SaveData__ {
    }; // Size: 0x0

    System::Guid _GUID; // 0x50
    char pad_70[0x8];
    bool _HasFinishFlag; // 0x78
    char pad_79[0x7];
    System::Guid _FinishFlag; // 0x80
    bool _HasCountTargetSpawnControllers; // 0xa0
    char pad_a1[0x7];
    via::GameObjectRef__* _CountTargetSpawnControllers; // 0xa8
    System::Collections::Generic::List_1_chainsaw::DeadEnemyCounter::Data_* _DataList; // 0xb0
    int32_t _CurrentCount_k__BackingField; // 0xb8
    bool _HasStarted_k__BackingField; // 0xbc
    bool _HasFinished_k__BackingField; // 0xbd
    char pad_be[0x2];
    System::Collections::Generic::List_1_chainsaw::ContextID_* _CountTargetSpawnerIDs_k__BackingField; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)

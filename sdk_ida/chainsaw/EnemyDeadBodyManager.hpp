#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CharacterContext_;
class System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::EnemyBaseContext_System::Single__;
class chainsaw::EnemyDeadBodyManagerParamUserData;
#pragma pack(push, 1)
class chainsaw::EnemyDeadBodyManager : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::CharacterContext_* emContextList; // 0x10
    }; // Size: 0x18

    chainsaw::EnemyDeadBodyManagerParamUserData* _ManagerParamUserData_k__BackingField; // 0x10
    System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::EnemyBaseContext_System::Single__* _RequestList_k__BackingField; // 0x18
    System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::EnemyBaseContext_System::Single__* _EnemyDeadBodyContextList_k__BackingField; // 0x20
    int32_t _EmCount_k__BackingField; // 0x28
    int32_t _ManageableEmCount_k__BackingField; // 0x2c
    int32_t _DeadBodyCount_k__BackingField; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)

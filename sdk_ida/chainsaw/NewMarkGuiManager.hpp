#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::NewMarkRequestBase;
class System::Action_1_System::Collections::Generic::List_1_chainsaw::NewMarkRequestBase__;
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::NakaList_1_chainsaw::NewMarkRequestBase671925882501231843;
class chainsaw::NewMarkQueryBase;
#pragma pack(push, 1)
class chainsaw::NewMarkGuiManager : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        chainsaw::NewMarkRequestBase* req; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::NewMarkRequestBase* req; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::NewMarkQueryBase* query; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::NakaList_1_chainsaw::NewMarkRequestBase671925882501231843* _CurrGameRequestTable; // 0x10
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::NakaList_1_chainsaw::NewMarkRequestBase671925882501231843* _CurrSystemRequestTable; // 0x18
    share::MutexObject* _TableLockObject; // 0x20
    System::Action_1_System::Collections::Generic::List_1_chainsaw::NewMarkRequestBase__* OnNewMarkChecked; // 0x28
    System::Action_1_System::Collections::Generic::List_1_chainsaw::NewMarkRequestBase__* OnNewMarkRemoved; // 0x30
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x38
    uint32_t _GameSaveDataHash_k__BackingField; // 0x3c
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x40
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x44
}; // Size: 0x48
#pragma pack(pop)

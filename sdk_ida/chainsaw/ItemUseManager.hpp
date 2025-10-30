#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class System::Action_1_chainsaw::GimmickItemUseResult_;
class UserUnit;
class System::Collections::Generic::IEnumerable_1_chainsaw::ItemID_;
class chainsaw::ItemUseManager;
#pragma pack(push, 1)
class chainsaw::ItemUseManager : public AppSingletonBase {
public:
    class Option : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
        System::Action_1_chainsaw::GimmickItemUseResult_* Result; // 0x18
        System::Collections::Generic::IEnumerable_1_chainsaw::ItemID_* UsableItems; // 0x20
        bool HasDoneClose; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::ItemUseManager* __4__this; // 0x10
        chainsaw::ItemUseManager::Option* option; // 0x18
    }; // Size: 0x20

    class OccupyCallbackIndex__ {
    }; // Size: 0x0

    class OccupyCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* _ManagerID_k__BackingField; // 0x10
    chainsaw::OccupiedMediator::UserUnit* _OMUnit_k__BackingField; // 0x18
    chainsaw::ItemUseManager::Option* _CashOption; // 0x20
}; // Size: 0x28
#pragma pack(pop)

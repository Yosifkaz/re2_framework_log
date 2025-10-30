#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
class chainsaw::UniqueInventoryController;
class chainsaw::InventoryControllersInfo;
class chainsaw::PlayerHeadUpdater;
class chainsaw::DropItemContext;
class chainsaw::ContextID;
class System::Action_1_System::Int32_;
class chainsaw::CsInventoryController;
class chainsaw::KeyItemInventoryController;
class chainsaw::TreasureInventoryController;
#pragma pack(push, 1)
class chainsaw::InventoryControllersInfo : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        chainsaw::InventoryControllersInfo* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::Item* firstGetItem; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItemContext* context; // 0x10
        chainsaw::InventoryControllersInfo* __4__this; // 0x18
        chainsaw::ContextID* user; // 0x20
        int32_t itemId; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass6_1 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerHeadUpdater* head; // 0x10
        chainsaw::InventoryControllersInfo::__c__DisplayClass6_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Int32_* subCount; // 0x10
        chainsaw::InventoryControllersInfo* __4__this; // 0x18
        chainsaw::ContextID* user; // 0x20
        chainsaw::Item* item; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::InventoryControllersInfo* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::Item* addItem; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::InventoryControllersInfo* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::Item* firstGetItem; // 0x20
    }; // Size: 0x28

    chainsaw::CsInventoryController* InventoryController; // 0x10
    chainsaw::KeyItemInventoryController* KeyItemInventoryController; // 0x18
    chainsaw::TreasureInventoryController* TreasureInventoryController; // 0x20
    chainsaw::UniqueInventoryController* UniqueInventoryController; // 0x28
}; // Size: 0x30
#pragma pack(pop)

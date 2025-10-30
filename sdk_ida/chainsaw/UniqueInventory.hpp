#pragma once
#include "..\System\Guid.hpp"
#include ".\InventoryBase.hpp"
class System::Collections::Generic::List_1_chainsaw::UniqueInventoryItem_;
class System::Action_1_System::Guid_;
class System::Action_3_chainsaw::ItemID_System::Int32_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::Item_;
class System::Action_1_chainsaw::Item_;
#pragma pack(push, 1)
class chainsaw::UniqueInventory : public chainsaw::InventoryBase {
public:
    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        System::Guid id; // 0x10
    }; // Size: 0x30

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    System::Action_1_System::Guid_* OnAddItem; // 0x30
    System::Action_1_chainsaw::Item_* OnRemoveItem; // 0x38
    System::Action_3_chainsaw::ItemID_System::Int32_System::Int32_* OnDurabilityChanged; // 0x40
}; // Size: 0x48
#pragma pack(pop)

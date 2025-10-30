#pragma once
#include ".\InventoryControllerBase.hpp"
class chainsaw::CraftManager;
class chainsaw::ItemID__;
class System::Action_1_System::Guid_;
class chainsaw::UniqueInventory;
#pragma pack(push, 1)
class chainsaw::UniqueInventoryController : public chainsaw::InventoryControllerBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::CraftManager* mgr; // 0x10
    }; // Size: 0x18

    chainsaw::ItemID__* _InitialCraftRecipes; // 0x98
    chainsaw::UniqueInventory* __Inventory_k__BackingField; // 0xa0
    System::Action_1_System::Guid_* OnItemCustomized; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

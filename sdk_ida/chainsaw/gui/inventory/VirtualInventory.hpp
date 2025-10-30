#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::AddInventorySlotInfo__;
class chainsaw::NakaList_1_System::Guid_;
class System::Collections::Generic::List_1_chainsaw::CsInventoryItem_;
#pragma pack(push, 1)
class chainsaw::gui::inventory::VirtualInventory : public chainsaw::AppObjectBase {
public:
    class Inventory : public chainsaw::AppObjectBase {
    public:
        class Slot : public chainsaw::AppObjectBase {
        public:
            class __c__DisplayClass6_0 {
            public:
                char pad_0[0x10];
                System::Guid id; // 0x10
            }; // Size: 0x30

            chainsaw::NakaList_1_System::Guid_* _TargetIDs; // 0x10
        }; // Size: 0x18

        class Slot___ {
        }; // Size: 0x0

        class __c {
        }; // Size: 0x0

        class Slot__ {
        }; // Size: 0x0

        int32_t _CurrRowSize_k__BackingField; // 0x10
        int32_t _CurrColumnSize_k__BackingField; // 0x14
        chainsaw::gui::inventory::VirtualInventory::Inventory::Slot___* _Slots; // 0x18
        chainsaw::AddInventorySlotInfo__* _AddSlotInfos; // 0x20
    }; // Size: 0x28

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::CsInventoryItem_* Items; // 0x10
        int32_t InventorySize; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::CsInventoryItem_* _Items; // 0x10
    chainsaw::gui::inventory::VirtualInventory::Inventory* _Inventory; // 0x18
    chainsaw::gui::inventory::VirtualInventory::Inventory* _InstanceInventory; // 0x20
}; // Size: 0x28
#pragma pack(pop)

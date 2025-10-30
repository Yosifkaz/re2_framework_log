#pragma once
#include "..\..\InventoryBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::keyitem::KeyItemInventoryItem_;
class chainsaw::InventorySlot___;
class chainsaw::gui::keyitem::KeyItemInventoryItem;
class chainsaw::gui::keyitem::ReduceItemCountOperation;
class chainsaw::gui::keyitem::KeyItemInventorySortModule;
class System::Action_1_chainsaw::Item_;
class chainsaw::gui::keyitem::ChangeItemCountOperation;
#pragma pack(push, 1)
class chainsaw::gui::keyitem::KeyItemInventory : public chainsaw::InventoryBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::keyitem::KeyItemInventoryItem* target; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::keyitem::ReduceItemCountOperation* operation; // 0x10
        chainsaw::gui::keyitem::KeyItemInventoryItem* target; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::keyitem::ChangeItemCountOperation* operation; // 0x10
    }; // Size: 0x18

    chainsaw::gui::keyitem::KeyItemInventorySortModule* _SortModule; // 0x30
    System::Action_1_chainsaw::Item_* OnAddItem; // 0x38
    System::Action_1_chainsaw::Item_* OnRemoveItem; // 0x40
    System::Action_1_chainsaw::Item_* OnUseItem; // 0x48
}; // Size: 0x50
#pragma pack(pop)

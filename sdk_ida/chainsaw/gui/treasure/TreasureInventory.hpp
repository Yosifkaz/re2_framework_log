#pragma once
#include "..\..\CsSlotIndex.hpp"
#include "..\..\InventoryBase.hpp"
class chainsaw::InventorySlot___;
class chainsaw::gui::treasure::ChangeItemCountOperation;
class System::Action_3_System::Guid_chainsaw::CsSlotIndex_chainsaw::CsSlotIndex_;
class System::Action_1_chainsaw::Item_;
class chainsaw::gui::treasure::TreasureInventoryItem;
class chainsaw::gui::treasure::ReduceItemCountOperation;
class System::Collections::Generic::List_1_chainsaw::gui::treasure::TreasureInventoryItem_;
class chainsaw::gui::treasure::TreasureInventorySortModule;
class System::Action_1_System::Guid_;
class System::Action_2_System::Guid_System::Collections::Generic::IEnumerable_1_System::Guid__;
class System::Action_3_chainsaw::InventoryItemInfo_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::gui::treasure::TreasureInventory : public chainsaw::InventoryBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::treasure::ChangeItemCountOperation* operation; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::treasure::TreasureInventoryItem* target; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::treasure::ReduceItemCountOperation* operation; // 0x10
        chainsaw::gui::treasure::TreasureInventoryItem* target; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::treasure::TreasureInventoryItem* fromItem; // 0x10
    }; // Size: 0x18

    chainsaw::InventorySlot___* _Slots; // 0x30
    chainsaw::gui::treasure::TreasureInventorySortModule* _SortModule; // 0x38
    System::Action_1_chainsaw::Item_* OnAddItem; // 0x40
    System::Action_1_chainsaw::Item_* OnRemoveItem; // 0x48
    System::Action_3_System::Guid_chainsaw::CsSlotIndex_chainsaw::CsSlotIndex_* OnMoveItem; // 0x50
    System::Action_1_System::Guid_* OnJewelTookOn; // 0x58
    System::Action_2_System::Guid_System::Collections::Generic::IEnumerable_1_System::Guid__* OnJewelTookOff; // 0x60
    System::Action_3_chainsaw::InventoryItemInfo_System::Int32_System::Int32_* OnItemCountChanged; // 0x68
}; // Size: 0x70
#pragma pack(pop)

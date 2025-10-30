#pragma once
#include "..\..\InventoryBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::CsInventoryItem;
class chainsaw::gui::inventory::ReduceItemCountOperation;
class chainsaw::ReloadInfo__;
class chainsaw::gui::inventory::EquipPartsOperation;
class System::Action_2_chainsaw::WeaponItem_System::Int32_;
class System::Action_3_chainsaw::Item_chainsaw::InventorySlotType_chainsaw::CsSlotIndex_;
class chainsaw::gui::inventory::ChangeItemCountOperation;
class System::Action_1_chainsaw::LostEquippedWeaponInfo_;
class chainsaw::InventorySlot___;
class chainsaw::InventoryShortcutInfo;
class System::Action_3_chainsaw::ItemID_System::Int32_System::Int32_;
class chainsaw::gui::inventory::UnEquipPartsOperation;
class System::Action_1_System::Guid_;
class System::Collections::Generic::List_1_chainsaw::Item_;
class System::Collections::Generic::List_1_chainsaw::CsInventoryItem_;
class chainsaw::InventoryEquipInfo__;
class chainsaw::TempInventoryEquipInfo__;
class System::Action_3_chainsaw::InventoryItemInfo_System::Int32_System::Int32_;
class chainsaw::InventoryShortcutInfo__;
class chainsaw::InventoryActiveShortcutInfo__;
class System::Action_2_chainsaw::Item_chainsaw::ItemConditionFlag_;
class chainsaw::AddInventorySlotInfo__;
class System::Int32___;
class System::Action_3_chainsaw::EquipType_chainsaw::Item_chainsaw::Item_;
class System::Action_1_chainsaw::ShortcutRegisteredArgs_;
class System::Action_1_chainsaw::ActiveShortcutChangedArgs_;
class System::Action_2_chainsaw::AttacheCaseSize_chainsaw::AttacheCaseSize_;
class System::Action_2_chainsaw::WeaponItem_chainsaw::Item_;
class System::Action_2_chainsaw::ItemID_System::Int32_;
class System::Action_2_System::Guid_chainsaw::ItemID_;
class System::Action_3_System::Guid_chainsaw::ItemID_System::Collections::Generic::List_1_chainsaw::CustomApplyIn15914561618251822792;
class chainsaw::gui::inventory::InventorySortModule;
#pragma pack(push, 1)
class chainsaw::gui::inventory::CsInventory : public chainsaw::InventoryBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass199_0 {
    public:
        char pad_0[0x10];
        chainsaw::CsInventoryItem* target; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass200_0 {
    public:
        char pad_0[0x10];
        chainsaw::CsInventoryItem* target; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass201_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::inventory::ReduceItemCountOperation* operation; // 0x10
        chainsaw::CsInventoryItem* target; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass202_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::inventory::ChangeItemCountOperation* operation; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass203_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::inventory::EquipPartsOperation* operation; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass204_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::inventory::UnEquipPartsOperation* operation; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass206_0 {
    public:
        char pad_0[0x10];
        chainsaw::CsInventoryItem* from; // 0x10
        chainsaw::CsInventoryItem* to; // 0x18
    }; // Size: 0x20

    class OperationType__ {
    }; // Size: 0x0

    class OperationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::Item_* __InitialInventoryItems_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::CsInventoryItem_* _InventoryItems; // 0x38
    chainsaw::InventorySlot___* _InventorySlots; // 0x40
    chainsaw::InventoryEquipInfo__* _EquipInfos; // 0x48
    chainsaw::TempInventoryEquipInfo__* _TempEquipInfos; // 0x50
    chainsaw::InventoryShortcutInfo__* _ShortcutInfos; // 0x58
    chainsaw::InventoryShortcutInfo* _PrevShortcutInfo; // 0x60
    chainsaw::InventoryActiveShortcutInfo__* _ActiveShortcutInfos; // 0x68
    chainsaw::AddInventorySlotInfo__* _AddSlotInfos; // 0x70
    chainsaw::ReloadInfo__* _ReloadInfos; // 0x78
    System::Int32___* _TempSlots; // 0x80
    System::Int32___* _TempInstanceSlots; // 0x88
    System::Action_3_chainsaw::Item_chainsaw::InventorySlotType_chainsaw::CsSlotIndex_* OnAddItem; // 0x90
    System::Action_3_chainsaw::Item_chainsaw::InventorySlotType_chainsaw::CsSlotIndex_* OnRemoveItem; // 0x98
    System::Action_3_chainsaw::Item_chainsaw::InventorySlotType_chainsaw::CsSlotIndex_* OnEvacuateItem; // 0xa0
    System::Action_3_chainsaw::EquipType_chainsaw::Item_chainsaw::Item_* OnChangedEquipment; // 0xa8
    System::Action_1_chainsaw::ShortcutRegisteredArgs_* OnRegisteredShortcut; // 0xb0
    System::Action_1_chainsaw::ActiveShortcutChangedArgs_* OnActiveShortcutChanged; // 0xb8
    System::Action_3_chainsaw::ItemID_System::Int32_System::Int32_* OnDurabilityChanged; // 0xc0
    System::Action_1_chainsaw::LostEquippedWeaponInfo_* OnLostEquipWeapon; // 0xc8
    System::Action_2_chainsaw::AttacheCaseSize_chainsaw::AttacheCaseSize_* OnInventorySizeChanged; // 0xd0
    System::Action_1_System::Guid_* OnPartsEquipped; // 0xd8
    System::Action_1_System::Guid_* OnPartsUnEquipped; // 0xe0
    System::Action_2_chainsaw::WeaponItem_System::Int32_* OnWeaponUsed; // 0xe8
    System::Action_2_chainsaw::WeaponItem_chainsaw::Item_* OnReloadWeapon; // 0xf0
    System::Action_2_chainsaw::Item_chainsaw::ItemConditionFlag_* OnItemRepaired; // 0xf8
    System::Action_2_chainsaw::ItemID_System::Int32_* OnItemCrafted; // 0x100
    System::Action_2_System::Guid_chainsaw::ItemID_* OnItemCraftedForPL; // 0x108
    System::Action_3_System::Guid_chainsaw::ItemID_System::Collections::Generic::List_1_chainsaw::CustomApplyIn15914561618251822792* OnItemCustomized; // 0x110
    System::Action_3_chainsaw::InventoryItemInfo_System::Int32_System::Int32_* OnItemCountChanged; // 0x118
    chainsaw::gui::inventory::InventorySortModule* _SortModule; // 0x120
    chainsaw::InventorySlot___* _InstanceSlots; // 0x128
    chainsaw::AddInventorySlotInfo__* _AddInstanceSlotInfos; // 0x130
}; // Size: 0x138
#pragma pack(pop)

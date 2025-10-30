#pragma once
#include ".\InventoryControllerBase.hpp"
class System::Action_2_System::Guid_chainsaw::ItemID_;
class chainsaw::gui::inventory::CsInventory;
class System::Action_1_chainsaw::ShortcutRegisteredArgs_;
class chainsaw::ItemID__;
class System::Action_4_chainsaw::EquipType_chainsaw::ShortcutType_chainsaw::ShortcutDirection_chainsaw::ItemID_14695981039346656037;
class System::Action_2_chainsaw::AttacheCaseSize_chainsaw::AttacheCaseSize_;
class System::Action_3_chainsaw::ItemID_System::Int32_System::Int32_;
class System::Action_1_System::Guid_;
class System::Action_2_chainsaw::ItemID_System::Int32_;
class System::Action_2_chainsaw::WeaponItem_System::Int32_;
class System::Action_2_chainsaw::WeaponItem_chainsaw::Item_;
#pragma pack(push, 1)
class chainsaw::CsInventoryController : public chainsaw::InventoryControllerBase {
public:
    class __c__DisplayClass140_0 {
    public:
        char pad_0[0x10];
        int32_t itemId; // 0x10
    }; // Size: 0x14

    chainsaw::ItemID__* _KnifeIds; // 0x98
    chainsaw::gui::inventory::CsInventory* __CsInventory_k__BackingField; // 0xa0
    bool _RecordWeaponAllGetCheck_k__BackingField; // 0xa8
    char pad_a9[0x7];
    System::Action_1_chainsaw::ShortcutRegisteredArgs_* OnRegisteredShortcut; // 0xb0
    System::Action_4_chainsaw::EquipType_chainsaw::ShortcutType_chainsaw::ShortcutDirection_chainsaw::ItemID_14695981039346656037* OnAutoRegisteredShortcut; // 0xb8
    System::Action_3_chainsaw::ItemID_System::Int32_System::Int32_* OnDurabilityChanged; // 0xc0
    System::Action_1_System::Guid_* OnPartsEquippmentChanged; // 0xc8
    System::Action_1_System::Guid_* OnItemCustomized; // 0xd0
    System::Action_2_chainsaw::AttacheCaseSize_chainsaw::AttacheCaseSize_* OnInventorySizeChanged; // 0xd8
    System::Action_2_chainsaw::ItemID_System::Int32_* OnItemUsed; // 0xe0
    System::Action_2_chainsaw::WeaponItem_System::Int32_* OnWeaponUsed; // 0xe8
    System::Action_2_chainsaw::WeaponItem_chainsaw::Item_* OnReloadWeapon; // 0xf0
    System::Action_2_System::Guid_chainsaw::ItemID_* OnInstanceAddItem; // 0xf8
    System::Action_2_System::Guid_chainsaw::ItemID_* OnEvacuateItem; // 0x100
    System::Action_2_System::Guid_chainsaw::ItemID_* OnItemCraftedForPL; // 0x108
}; // Size: 0x110
#pragma pack(pop)

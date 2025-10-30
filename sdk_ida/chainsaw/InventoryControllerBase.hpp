#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_2_chainsaw::ShortcutType_chainsaw::ShortcutKind_;
class System::Action;
class System::Action_1_chainsaw::ActiveShortcutChangedArgs_;
class System::Action_2_chainsaw::EquipType_chainsaw::ItemID_;
class chainsaw::ContextID;
class chainsaw::CharacterContext;
class System::Action_2_System::Guid_chainsaw::ItemID_;
class System::Action_1_chainsaw::EquipType_;
#pragma pack(push, 1)
class chainsaw::InventoryControllerBase : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ContextID* __ContextID_k__BackingField; // 0x50
    chainsaw::CharacterContext* __CharacterContext_k__BackingField; // 0x58
    System::Action* OnOverwrite; // 0x60
    System::Action_2_System::Guid_chainsaw::ItemID_* OnAddItem; // 0x68
    System::Action_2_System::Guid_chainsaw::ItemID_* OnRemoveItem; // 0x70
    System::Action_2_chainsaw::EquipType_chainsaw::ItemID_* OnChangedEquipment; // 0x78
    System::Action_1_chainsaw::EquipType_* OnAnyUpdateEquipment; // 0x80
    System::Action_2_chainsaw::ShortcutType_chainsaw::ShortcutKind_* OnShortcutChanged; // 0x88
    System::Action_1_chainsaw::ActiveShortcutChangedArgs_* OnActiveSlotChanged; // 0x90
}; // Size: 0x98
#pragma pack(pop)

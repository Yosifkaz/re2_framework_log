#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::inventory::InventoryOperationBase_;
class System::Action_2_System::Guid_System::Boolean_;
class chainsaw::CsInventoryController;
class System::Action_2_System::Guid_chainsaw::ItemDirection_;
class chainsaw::gui::inventory::VirtualInventory;
class System::Action_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::AttacheCaseGuiDataHolder : public chainsaw::AppObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryController* InventoryController; // 0x10
    }; // Size: 0x18

    chainsaw::CsInventoryController* _CurrInventoryController_k__BackingField; // 0x10
    System::Guid _LastCombinedItemID_k__BackingField; // 0x18
    System::Action_2_System::Guid_System::Boolean_* OnItemMoved; // 0x38
    System::Action_2_System::Guid_chainsaw::ItemDirection_* OnItemRotated; // 0x40
    System::Action_1_System::Guid_* OnItemCountChanged; // 0x48
}; // Size: 0x50
#pragma pack(pop)

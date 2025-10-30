#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InventoryOperationBase.hpp"
class System::Action_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::gui::inventory::InventoryOperation_Combine : public chainsaw::gui::inventory::InventoryOperationBase {
public:
    System::Guid FromID; // 0x10
    System::Action_1_System::Guid_* OnCombined; // 0x30
    char pad_38[0x8];
}; // Size: 0x40
#pragma pack(pop)

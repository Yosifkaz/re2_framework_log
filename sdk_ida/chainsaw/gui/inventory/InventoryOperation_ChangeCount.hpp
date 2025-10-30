#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InventoryOperationBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::inventory::InventoryOperation_ChangeCount : public chainsaw::gui::inventory::InventoryOperationBase {
public:
    System::Guid TargetID; // 0x10
}; // Size: 0x30
#pragma pack(pop)

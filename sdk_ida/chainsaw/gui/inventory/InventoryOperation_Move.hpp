#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InventoryOperationBase.hpp"
#include "..\..\CsSlotIndex.hpp"
#pragma pack(push, 1)
class chainsaw::gui::inventory::InventoryOperation_Move : public chainsaw::gui::inventory::InventoryOperationBase {
public:
    System::Guid TargetID; // 0x10
    char pad_30[0xc];
}; // Size: 0x3c
#pragma pack(pop)

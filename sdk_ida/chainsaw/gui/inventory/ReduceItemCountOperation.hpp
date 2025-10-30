#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InventoryOperationBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::inventory::ReduceItemCountOperation : public chainsaw::gui::inventory::InventoryOperationBase {
public:
    System::Guid Id; // 0x10
}; // Size: 0x30
#pragma pack(pop)

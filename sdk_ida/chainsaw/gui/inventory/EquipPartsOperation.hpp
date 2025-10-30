#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InventoryOperationBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::inventory::EquipPartsOperation : public chainsaw::gui::inventory::InventoryOperationBase {
public:
    System::Guid PartsId; // 0x10
    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)

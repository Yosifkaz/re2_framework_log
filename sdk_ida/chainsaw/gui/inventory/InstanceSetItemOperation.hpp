#pragma once
#include ".\InventoryOperationBase.hpp"
class chainsaw::CsInventoryItem;
#pragma pack(push, 1)
class chainsaw::gui::inventory::InstanceSetItemOperation : public chainsaw::gui::inventory::InventoryOperationBase {
public:
    chainsaw::CsInventoryItem* SetItem; // 0x10
}; // Size: 0x18
#pragma pack(pop)

#pragma once
#include ".\InventoryOperationBase.hpp"
class chainsaw::CsInventoryItem;
#pragma pack(push, 1)
class chainsaw::gui::inventory::SetItemOperation : public chainsaw::gui::inventory::InventoryOperationBase {
public:
    chainsaw::CsInventoryItem* SetItem; // 0x10
    bool IsExecCallback; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)

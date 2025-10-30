#pragma once
#include ".\TreasureInventoryOperationBase.hpp"
class chainsaw::gui::treasure::TreasureInventoryItem;
#pragma pack(push, 1)
class chainsaw::gui::treasure::SetItemOperation : public chainsaw::gui::treasure::TreasureInventoryOperationBase {
public:
    chainsaw::gui::treasure::TreasureInventoryItem* SetItem; // 0x10
    bool ExecCallback; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)

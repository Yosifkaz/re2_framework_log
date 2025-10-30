#pragma once
#include ".\KeyItemInventoryOperationBase.hpp"
class chainsaw::gui::keyitem::KeyItemInventoryItem;
#pragma pack(push, 1)
class chainsaw::gui::keyitem::SetItemOperation : public chainsaw::gui::keyitem::KeyItemInventoryOperationBase {
public:
    chainsaw::gui::keyitem::KeyItemInventoryItem* SetItem; // 0x10
}; // Size: 0x18
#pragma pack(pop)

#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\CsSlotIndex.hpp"
#include ".\TreasureInventoryOperationBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::treasure::MoveItemOperation : public chainsaw::gui::treasure::TreasureInventoryOperationBase {
public:
    System::Guid Id; // 0x10
    char pad_30[0x8];
}; // Size: 0x38
#pragma pack(pop)

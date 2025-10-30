#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\TreasureInventoryOperationBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::treasure::CombineItemOperation : public chainsaw::gui::treasure::TreasureInventoryOperationBase {
public:
    System::Guid FromId; // 0x10
    int32_t Position; // 0x30
    char pad_34[0xc];
}; // Size: 0x40
#pragma pack(pop)

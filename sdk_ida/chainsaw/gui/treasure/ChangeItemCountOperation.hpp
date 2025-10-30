#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\TreasureInventoryOperationBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::treasure::ChangeItemCountOperation : public chainsaw::gui::treasure::TreasureInventoryOperationBase {
public:
    System::Guid Id; // 0x10
}; // Size: 0x30
#pragma pack(pop)

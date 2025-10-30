#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\KeyItemInventoryOperationBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::keyitem::ReduceItemCountOperation : public chainsaw::gui::keyitem::KeyItemInventoryOperationBase {
public:
    System::Guid Id; // 0x10
}; // Size: 0x30
#pragma pack(pop)

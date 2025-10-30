#pragma once
#include ".\InventoryOperationBase.hpp"
#include "..\..\CsSlotIndex.hpp"
class System::Collections::Generic::List_1_System::Guid_;
class System::Action_1_System::Collections::Generic::List_1_System::Guid__;
#pragma pack(push, 1)
class chainsaw::gui::inventory::InventoryOperation_Craft : public chainsaw::gui::inventory::InventoryOperationBase {
public:
    System::Collections::Generic::List_1_System::Guid_* PriorityIDs; // 0x10
    int32_t RecipeID; // 0x18
    int32_t GenerateCount; // 0x1c
    int32_t BonusCount; // 0x20
    int32_t TargetSlotType; // 0x24
    chainsaw::CsSlotIndex TargetSlotIndex; // 0x28
}; // Size: 0x40
#pragma pack(pop)

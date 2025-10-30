#pragma once
#include ".\InGameShopGuiStateBase.hpp"
class chainsaw::gui::inventory::NeighborSlotArgs;
class chainsaw::InventoryNeighborSlot;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseBase : public chainsaw::gui::shop::InGameShopGuiStateBase {
public:
    chainsaw::gui::inventory::NeighborSlotArgs* _CurrNeighborSlotArgs; // 0x28
    chainsaw::InventoryNeighborSlot* _CurrNeighborSlot; // 0x30
}; // Size: 0x38
#pragma pack(pop)

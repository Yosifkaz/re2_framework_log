#pragma once
#include ".\InGameShopGuiStateBase.hpp"
class chainsaw::gui::shop::NeighborCustomSlot;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CustomBase : public chainsaw::gui::shop::InGameShopGuiStateBase {
public:
    chainsaw::gui::shop::NeighborCustomSlot* _CurrNeighborSlot; // 0x28
}; // Size: 0x30
#pragma pack(pop)

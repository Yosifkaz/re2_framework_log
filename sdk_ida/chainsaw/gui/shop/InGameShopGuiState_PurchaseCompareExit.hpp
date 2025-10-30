#pragma once
#include ".\InGameShopGuiState_PurchaseCompareBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_PurchaseCompareExit : public chainsaw::gui::shop::InGameShopGuiState_PurchaseCompareBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t PrevWindowType; // 0x18
    }; // Size: 0x1c

}; // Size: 0x28
#pragma pack(pop)

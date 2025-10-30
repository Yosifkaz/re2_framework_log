#pragma once
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include ".\InGameShopGuiState_PurchaseCompareBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_PurchaseCompareDefault : public chainsaw::gui::shop::InGameShopGuiState_PurchaseCompareBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t PrevWindowType; // 0x18
    }; // Size: 0x1c

    chainsaw::gui::shop::InGameShopGuiState_PurchaseCompareDefault::EnterParam* _EnterParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)

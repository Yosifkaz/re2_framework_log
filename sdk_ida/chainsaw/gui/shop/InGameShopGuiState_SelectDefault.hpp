#pragma once
#include ".\InGameShopGuiState_PurchaseBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_SelectDefault : public chainsaw::gui::shop::InGameShopGuiState_PurchaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

}; // Size: 0x28
#pragma pack(pop)

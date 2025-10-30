#pragma once
#include ".\InGameShopGuiState_PurchaseBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::gui::shop::InGameShopGuiState_PurchaseEnter;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_PurchaseEnter : public chainsaw::gui::shop::InGameShopGuiState_PurchaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::shop::InGameShopGuiState_PurchaseEnter* __4__this; // 0x10
        int32_t focusItemId; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
}; // Size: 0x2c
#pragma pack(pop)

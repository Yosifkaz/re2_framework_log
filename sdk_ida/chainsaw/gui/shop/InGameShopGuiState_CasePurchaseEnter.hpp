#pragma once
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiState_CasePurchaseBase.hpp"
class chainsaw::gui::shop::PurchaseItemBase;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CasePurchaseEnter : public chainsaw::gui::shop::InGameShopGuiState_CasePurchaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        chainsaw::gui::shop::PurchaseItemBase* PurchaseItem; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x38
    float _RemainingDialogTime; // 0x3c
}; // Size: 0x40
#pragma pack(pop)

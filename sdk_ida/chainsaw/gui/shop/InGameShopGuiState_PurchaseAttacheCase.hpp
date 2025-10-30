#pragma once
#include ".\InGameShopGuiState_PurchaseBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::Item;
class chainsaw::gui::shop::PurchaseItemBase;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_PurchaseAttacheCase : public chainsaw::gui::shop::InGameShopGuiState_PurchaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        chainsaw::gui::shop::PurchaseItemBase* ShopItem; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_PurchaseAttacheCase::EnterParam* _EnterParam; // 0x30
    chainsaw::Item* _PurchaseItem; // 0x38
}; // Size: 0x40
#pragma pack(pop)

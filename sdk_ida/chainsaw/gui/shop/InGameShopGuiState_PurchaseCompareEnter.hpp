#pragma once
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiState_PurchaseCompareBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_PurchaseCompareEnter : public chainsaw::gui::shop::InGameShopGuiState_PurchaseCompareBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t PrevWindowType; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_PurchaseCompareEnter::EnterParam* _EnterParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)

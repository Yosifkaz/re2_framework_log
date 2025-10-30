#pragma once
#include ".\InGameShopGuiState_SellBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CustomWait : public chainsaw::gui::shop::InGameShopGuiState_SellBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t ShopItemID; // 0x18
        int32_t CustomCategory; // 0x1c
        bool IsCustomMax; // 0x20
        bool IsLimitBreakCustomed; // 0x21
        char pad_22[0x2];
    }; // Size: 0x24

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t __CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_CustomWait::EnterParam* _EnterParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)

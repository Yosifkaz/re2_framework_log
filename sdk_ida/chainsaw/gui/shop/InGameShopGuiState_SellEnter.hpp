#pragma once
#include ".\InGameShopGuiState_SellBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_SellEnter : public chainsaw::gui::shop::InGameShopGuiState_SellBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t SubTabCategory; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x28
}; // Size: 0x2c
#pragma pack(pop)

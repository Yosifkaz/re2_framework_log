#pragma once
#include ".\InGameShopGuiStateBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_ShopEnter : public chainsaw::gui::shop::InGameShopGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t StartState; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
    int32_t _StartState; // 0x2c
}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include ".\InGameShopGuiState_CasePurchaseBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CasePurchaseExit : public chainsaw::gui::shop::InGameShopGuiState_CasePurchaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        bool IsPayBack; // 0x18
    }; // Size: 0x19

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x38
    char pad_3c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_CasePurchaseExit::EnterParam* _EnterParam; // 0x40
}; // Size: 0x48
#pragma pack(pop)

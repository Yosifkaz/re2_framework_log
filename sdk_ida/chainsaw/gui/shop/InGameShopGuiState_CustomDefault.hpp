#pragma once
#include ".\InGameShopGuiState_CustomBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::gui::shop::HoldGaugeModule;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CustomDefault : public chainsaw::gui::shop::InGameShopGuiState_CustomBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        bool IsSkipFocus; // 0x18
    }; // Size: 0x19

    chainsaw::gui::shop::HoldGaugeModule* _HoldGaugeModule; // 0x30
}; // Size: 0x38
#pragma pack(pop)

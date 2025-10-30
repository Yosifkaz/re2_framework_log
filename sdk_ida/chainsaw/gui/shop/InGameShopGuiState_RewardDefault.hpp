#pragma once
#include ".\InGameShopGuiState_RewardBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::gui::shop::HoldGaugeModule;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_RewardDefault : public chainsaw::gui::shop::InGameShopGuiState_RewardBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    chainsaw::gui::shop::HoldGaugeModule* _HoldGaugeModule; // 0x28
}; // Size: 0x30
#pragma pack(pop)

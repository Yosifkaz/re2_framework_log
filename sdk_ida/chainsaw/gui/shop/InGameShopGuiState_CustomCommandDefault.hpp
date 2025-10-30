#pragma once
#include ".\InGameShopGuiState_CustomCommandBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::gui::shop::InGameShopGuiState_CustomCommandDefault;
class chainsaw::gui::ItemCustomCategory__;
class chainsaw::gui::shop::HoldGaugeModule;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CustomCommandDefault : public chainsaw::gui::shop::InGameShopGuiState_CustomCommandBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::shop::InGameShopGuiState_CustomCommandDefault* __4__this; // 0x10
        chainsaw::gui::ItemCustomCategory__* cats; // 0x18
    }; // Size: 0x20

    chainsaw::gui::shop::HoldGaugeModule* _HoldGaugeModule; // 0x30
}; // Size: 0x38
#pragma pack(pop)

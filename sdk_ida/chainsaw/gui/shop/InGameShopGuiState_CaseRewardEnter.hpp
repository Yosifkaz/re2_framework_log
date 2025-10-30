#pragma once
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiState_CaseRewardBase.hpp"
class chainsaw::gui::shop::RewardItem;
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CaseRewardEnter : public chainsaw::gui::shop::InGameShopGuiState_CaseRewardBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        chainsaw::gui::shop::RewardItem* RewardItem; // 0x18
        chainsaw::Item* AddItem; // 0x20
        int32_t SpinelCount; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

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

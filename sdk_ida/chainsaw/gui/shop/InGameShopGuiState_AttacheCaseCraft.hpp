#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InGameShopGuiState_AttacheCaseBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::ItemCraftRecipe;
class chainsaw::gui::shop::HoldGaugeModule;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseCraft : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    chainsaw::ItemCraftRecipe* __CurrTargetRecipe_k__BackingField; // 0x38
    chainsaw::gui::shop::InGameShopGuiState_AttacheCaseCraft::EnterParam* _CurrEnterParam; // 0x40
    chainsaw::gui::shop::HoldGaugeModule* _HoldGaugeModule; // 0x48
}; // Size: 0x50
#pragma pack(pop)

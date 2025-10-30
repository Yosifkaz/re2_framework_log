#pragma once
#include ".\InGameShopGuiState_CasePurchaseBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CasePurchaseDefault : public chainsaw::gui::shop::InGameShopGuiState_CasePurchaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    float MouseDragJudgeTimer; // 0x38
    bool IsEnableDragJudge; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)

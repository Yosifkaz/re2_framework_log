#pragma once
#include ".\InGameShopGuiState_AttacheCaseBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseInstanceRemove : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    int32_t _DialogDecidedResult; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

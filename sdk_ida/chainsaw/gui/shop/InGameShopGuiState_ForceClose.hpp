#pragma once
#include ".\InGameShopGuiState_CloseBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_ForceClose : public chainsaw::gui::shop::InGameShopGuiState_CloseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

}; // Size: 0x28
#pragma pack(pop)

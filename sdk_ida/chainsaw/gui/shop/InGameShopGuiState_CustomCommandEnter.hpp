#pragma once
#include ".\InGameShopGuiState_CustomCommandBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CustomCommandEnter : public chainsaw::gui::shop::InGameShopGuiState_CustomCommandBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

}; // Size: 0x30
#pragma pack(pop)

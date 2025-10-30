#pragma once
#include ".\InGameShopGuiState_CustomBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CustomEnter : public chainsaw::gui::shop::InGameShopGuiState_CustomBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    bool _IsSetupped; // 0x30
}; // Size: 0x31
#pragma pack(pop)

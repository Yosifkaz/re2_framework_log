#pragma once
#include ".\InGameShopGuiState_CustomCommandBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CustomCommandWaitAnim : public chainsaw::gui::shop::InGameShopGuiState_CustomCommandBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t ShopItemID; // 0x18
        int32_t CustomCategory; // 0x1c
        bool IsAllCustomMAX; // 0x20
        char pad_21[0x3];
    }; // Size: 0x24

}; // Size: 0x30
#pragma pack(pop)

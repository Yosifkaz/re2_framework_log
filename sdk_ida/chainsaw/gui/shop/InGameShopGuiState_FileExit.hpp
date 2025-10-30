#pragma once
#include ".\InGameShopGuiState_FileBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_FileExit : public chainsaw::gui::shop::InGameShopGuiState_FileBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t NextState; // 0x18
        int32_t LastSelectedDocument; // 0x1c
    }; // Size: 0x20

    chainsaw::gui::shop::InGameShopGuiState_FileExit::EnterParam* _EnterParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)

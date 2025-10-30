#pragma once
#include ".\InGameShopGuiState_FileBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_FileEnter : public chainsaw::gui::shop::InGameShopGuiState_FileBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t DocumentID; // 0x18
    }; // Size: 0x1c

    chainsaw::gui::shop::InGameShopGuiState_FileEnter::EnterParam* _EnterParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)

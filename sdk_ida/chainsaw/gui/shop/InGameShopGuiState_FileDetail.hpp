#pragma once
#include ".\InGameShopGuiState_FileBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_FileDetail : public chainsaw::gui::shop::InGameShopGuiState_FileBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t documentID; // 0x18
    }; // Size: 0x1c

}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include ".\InGameShopGuiState_AttacheCaseBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseExit : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

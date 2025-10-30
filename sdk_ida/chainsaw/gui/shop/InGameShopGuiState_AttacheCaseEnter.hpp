#pragma once
#include ".\InGameShopGuiState_AttacheCaseBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseEnter : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

#pragma once
#include ".\InGameShopGuiState_CustomBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CustomTransaction : public chainsaw::gui::shop::InGameShopGuiState_CustomBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t Direction; // 0x18
        int32_t CurrSelectedIndex; // 0x1c
        int32_t NextSelectedIndex; // 0x20
    }; // Size: 0x24

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x30
}; // Size: 0x34
#pragma pack(pop)

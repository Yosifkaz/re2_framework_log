#pragma once
#include ".\InGameShopGuiState_SellBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_SellWait : public chainsaw::gui::shop::InGameShopGuiState_SellBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t SellPrice; // 0x18
        bool IsEndBySingleTreasure; // 0x1c
        bool IsEndBySingleJewel; // 0x1d
        char pad_1e[0x2];
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t __CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_SellWait::EnterParam* _EnterParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)

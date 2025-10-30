#pragma once
#include ".\InGameShopGuiStateBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_WeaponMerchantSelectExit : public chainsaw::gui::shop::InGameShopGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t __CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_WeaponMerchantSelectExit::EnterParam* _EnterParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)

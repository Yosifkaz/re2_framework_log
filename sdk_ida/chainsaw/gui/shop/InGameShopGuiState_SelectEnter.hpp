#pragma once
#include ".\InGameShopGuiStateBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_SelectEnter : public chainsaw::gui::shop::InGameShopGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t SelectedKind; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_SelectEnter::EnterParam* _EnterParam; // 0x30
    bool _IsOneShotTrigger; // 0x38
    char pad_39[0x3];
    float _ForceEndTimerSec; // 0x3c
}; // Size: 0x40
#pragma pack(pop)

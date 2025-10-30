#pragma once
#include "..\..\CsSlotIndex.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#include ".\InGameShopGuiState_AttacheCaseMoveBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseMoveExit : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseMoveBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t SelectSlotType; // 0x18
        chainsaw::CsSlotIndex SelectSlotIndex; // 0x1c
    }; // Size: 0x34

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x38
    char pad_3c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_AttacheCaseMoveExit::EnterParam* _EnterParam; // 0x40
}; // Size: 0x48
#pragma pack(pop)

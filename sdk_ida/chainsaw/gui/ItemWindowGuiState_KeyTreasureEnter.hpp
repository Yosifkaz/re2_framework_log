#pragma once
#include "..\..\System\Enum.hpp"
#include ".\ItemWindowGuiState_KeyTreasureBase.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_KeyTreasureEnter : public chainsaw::gui::ItemWindowGuiState_KeyTreasureBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t StartState; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::gui::ItemWindowGuiState_KeyTreasureEnter::EnterParam* _EnterParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)

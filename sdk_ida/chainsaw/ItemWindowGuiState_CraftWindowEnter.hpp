#pragma once
#include ".\ItemWindowGuiState_CraftWindowBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_CraftWindowEnter : public chainsaw::ItemWindowGuiState_CraftWindowBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t FocusCategory; // 0x18
        int32_t SelectedIndex; // 0x1c
        int32_t CursorIndex; // 0x20
    }; // Size: 0x24

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::ItemWindowGuiState_CraftWindowEnter::EnterParam* _EnterParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)

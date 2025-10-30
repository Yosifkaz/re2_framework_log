#pragma once
#include ".\ItemWindowGuiState_CraftWindowBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_CraftWindowExit : public chainsaw::ItemWindowGuiState_CraftWindowBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
}; // Size: 0x24
#pragma pack(pop)

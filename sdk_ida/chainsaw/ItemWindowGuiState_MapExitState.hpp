#pragma once
#include ".\ItemWindowGuiState_MapBaseState.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_MapExitState : public chainsaw::ItemWindowGuiState_MapBaseState {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t FileEnterID; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::ItemWindowGuiState_MapExitState::EnterParam* _EnterParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include ".\ItemWindowGuiState_MapBaseState.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MapEnterParam;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_MapEnterState : public chainsaw::ItemWindowGuiState_MapBaseState {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t OpenCloseType; // 0x18
        char pad_1c[0x4];
        chainsaw::MapEnterParam* mapEnterParam; // 0x20
    }; // Size: 0x28

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
}; // Size: 0x2c
#pragma pack(pop)

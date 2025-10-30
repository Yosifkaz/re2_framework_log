#pragma once
#include ".\ItemWindowGuiStateAcBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCaseExit : public chainsaw::ItemWindowGuiStateAcBase {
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
    char pad_24[0x4];
    chainsaw::ItemWindowGuiState_AttacheCaseExit::EnterParam* _EnterParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)

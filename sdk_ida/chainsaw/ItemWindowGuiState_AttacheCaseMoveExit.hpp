#pragma once
#include ".\CsSlotIndex.hpp"
#include ".\ItemWindowGuiStateAcBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCaseMoveExit : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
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

    int32_t _CurrPhase_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::ItemWindowGuiState_AttacheCaseMoveExit::EnterParam* _EnterParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)

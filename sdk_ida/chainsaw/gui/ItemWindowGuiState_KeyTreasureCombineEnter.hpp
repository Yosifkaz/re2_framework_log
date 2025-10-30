#pragma once
#include ".\ItemWindowGuiState_KeyTreasureCombineBase.hpp"
#include "..\..\System\Guid.hpp"
#include "..\..\System\Enum.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_KeyTreasureCombineEnter : public chainsaw::gui::ItemWindowGuiState_KeyTreasureCombineBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        System::Guid TargetId; // 0x18
    }; // Size: 0x38

    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::gui::ItemWindowGuiState_KeyTreasureCombineEnter::EnterParam* _EnterParam; // 0x28
    float _TempTimer; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)

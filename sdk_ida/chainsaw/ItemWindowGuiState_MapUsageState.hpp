#pragma once
#include "..\System\Enum.hpp"
#include ".\ItemWindowGuiState_MapBaseState.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::MapCursorGuiControlBehavior;
class ApplyOpenUsageParam;
class ApplyCloseUsageParam;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_MapUsageState : public chainsaw::ItemWindowGuiState_MapBaseState {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::MapCursorGuiBehavior::ApplyOpenUsageParam* _ApplyOpenParam; // 0x30
    chainsaw::MapCursorGuiBehavior::ApplyCloseUsageParam* _ApplyCloseParam; // 0x38
    chainsaw::MapCursorGuiControlBehavior* CursorControlBehavior; // 0x40
}; // Size: 0x48
#pragma pack(pop)

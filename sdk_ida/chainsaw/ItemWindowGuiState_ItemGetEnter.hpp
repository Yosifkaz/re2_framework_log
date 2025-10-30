#pragma once
#include ".\ItemWindowGuiState_ItemGetBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_ItemGetEnter : public chainsaw::ItemWindowGuiState_ItemGetBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        chainsaw::Item* Item; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class TargetModel__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetModel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
    int32_t _CurrTarget_k__BackingField; // 0x24
    bool _isGetCharm_k__BackingField; // 0x28
    char pad_29[0x3];
}; // Size: 0x2c
#pragma pack(pop)

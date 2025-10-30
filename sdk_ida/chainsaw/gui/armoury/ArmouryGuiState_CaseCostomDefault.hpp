#pragma once
#include ".\ArmouryGuiStateEnterParamBase.hpp"
#include ".\ArmouryGuiStateBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_CaseCostomDefault : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    public:
        int32_t NextStep; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::gui::armoury::ArmouryGuiState_CaseCostomDefault::EnterParam* _EnterParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)

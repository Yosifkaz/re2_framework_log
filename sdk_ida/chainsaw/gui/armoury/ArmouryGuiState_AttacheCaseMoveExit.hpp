#pragma once
#include "..\..\CsSlotIndex.hpp"
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseMoveExit : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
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

    int32_t _CurrPhase_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseMoveExit::EnterParam* _EnterParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)

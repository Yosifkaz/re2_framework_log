#pragma once
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::gui::inventory::NeighborSlotArgs;
class chainsaw::InventoryNeighborSlot;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseDefault : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    public:
        int32_t StartCursorPosition; // 0x18
    }; // Size: 0x1c

    class StartCursorPosition__ {
    }; // Size: 0x0

    class StartCursorPosition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::gui::inventory::NeighborSlotArgs* _CurrNeighborSlotArgs; // 0x18
    chainsaw::InventoryNeighborSlot* _CurrNeighborSlot; // 0x20
    float MouseDragJudgeTimer; // 0x28
    bool IsEnableDragJudge; // 0x2c
    char pad_2d[0x3];
}; // Size: 0x30
#pragma pack(pop)

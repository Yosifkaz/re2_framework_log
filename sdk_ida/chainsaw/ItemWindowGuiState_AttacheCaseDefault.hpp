#pragma once
#include ".\ItemWindowGuiStateAcBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GuiCommandType__;
class chainsaw::gui::inventory::NeighborSlotArgs;
class chainsaw::InventoryNeighborSlot;
class chainsaw::InventoryCameraController;
class GyroInfo;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCaseDefault : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t Mode; // 0x18
    }; // Size: 0x1c

    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GuiCommandType__* FirstInputList; // 0x20
    int32_t _CurrMode_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::gui::inventory::NeighborSlotArgs* _CurrNeighborSlotArgs; // 0x30
    chainsaw::InventoryNeighborSlot* _CurrNeighborSlot; // 0x38
    bool _FirstInput; // 0x40
    char pad_41[0x7];
    chainsaw::InventoryCameraController* _CameraController; // 0x48
    chainsaw::InventoryCameraController::GyroInfo* _GyroInfo; // 0x50
    float MouseDragJudgeTimer; // 0x58
    bool IsEnableDragJudge; // 0x5c
    char pad_5d[0x3];
}; // Size: 0x60
#pragma pack(pop)

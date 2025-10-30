#pragma once
#include "..\..\System\Guid.hpp"
#include ".\ItemWindowGuiState_KeyTreasureMoveBase.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_KeyTreasureMoveEnter : public chainsaw::gui::ItemWindowGuiState_KeyTreasureMoveBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t InventoryType; // 0x18
        char pad_1c[0x4];
        System::Guid ID; // 0x20
    }; // Size: 0x40

}; // Size: 0x20
#pragma pack(pop)

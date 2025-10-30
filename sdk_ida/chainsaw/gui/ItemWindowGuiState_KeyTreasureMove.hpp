#pragma once
#include "..\..\System\Guid.hpp"
#include ".\ItemWindowGuiState_KeyTreasureMoveBase.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_KeyTreasureMove : public chainsaw::gui::ItemWindowGuiState_KeyTreasureMoveBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    int32_t _CurrTargetInventory; // 0x20
    char pad_24[0x4];
    System::Guid _CurrTargetID; // 0x28
}; // Size: 0x48
#pragma pack(pop)

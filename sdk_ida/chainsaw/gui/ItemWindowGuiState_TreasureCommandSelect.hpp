#pragma once
#include "..\..\System\Guid.hpp"
#include ".\ItemWindowGuiState_KeyTreasureBase.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_TreasureCommandSelect : public chainsaw::gui::ItemWindowGuiState_KeyTreasureBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    System::Guid _TargetId; // 0x20
}; // Size: 0x40
#pragma pack(pop)

#pragma once
#include "..\..\System\Guid.hpp"
#include ".\ItemWindowGuiState_KeyTreasureBase.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::gui::keyitem::KeyItemInventoryItem;
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_GimmickKeyItemCommandSelect : public chainsaw::gui::ItemWindowGuiState_KeyTreasureBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    chainsaw::gui::keyitem::KeyItemInventoryItem* _SelectedItem; // 0x20
    System::Guid _TargetId; // 0x28
}; // Size: 0x48
#pragma pack(pop)

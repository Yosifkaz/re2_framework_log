#pragma once
#include "..\..\System\Guid.hpp"
#include ".\ItemWindowGuiState_KeyTreasureBase.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_TreasureExecCommand : public chainsaw::gui::ItemWindowGuiState_KeyTreasureBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    chainsaw::gui::ItemWindowGuiState_TreasureExecCommand::EnterParam* _CurrParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)

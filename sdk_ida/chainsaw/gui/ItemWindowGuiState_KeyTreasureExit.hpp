#pragma once
#include "..\..\System\Guid.hpp"
#include ".\ItemWindowGuiState_KeyTreasureBase.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_KeyTreasureExit : public chainsaw::gui::ItemWindowGuiState_KeyTreasureBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        bool UseKeyItem; // 0x18
        char pad_19[0x7];
        System::Guid TargetID; // 0x20
    }; // Size: 0x40

}; // Size: 0x20
#pragma pack(pop)

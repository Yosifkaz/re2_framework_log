#pragma once
#include ".\ItemWindowGuiState_CraftWindowBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::inventory::InventoryOperation_Craft;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_CraftWindowCraftWait : public chainsaw::ItemWindowGuiState_CraftWindowBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        chainsaw::gui::inventory::InventoryOperation_Craft* Operation; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::ItemWindowGuiState_CraftWindowCraftWait::EnterParam* _EnterParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include ".\ItemWindowGuiState_KeyTreasureBase.hpp"
#include "..\..\System\Enum.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::KeyTreasureModelController;
class chainsaw::InventoryItemBase;
class chainsaw::KeyTreasureGuiParamHolder;
class chainsaw::GuiResourceKey_KeyTreasure;
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_KeyTreasureItemSearch : public chainsaw::gui::ItemWindowGuiState_KeyTreasureBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
    int32_t __PrevState_k__BackingField; // 0x24
    int32_t __TargetInventory_k__BackingField; // 0x28
    int32_t __OptionValue_k__BackingField; // 0x2c
    int32_t __OptionValueMouse_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::InventoryItemBase* _Target; // 0x38
    chainsaw::KeyTreasureModelController* _ModelController; // 0x40
    chainsaw::GuiResourceKey_KeyTreasure* _ResourceKey; // 0x48
    chainsaw::KeyTreasureGuiParamHolder* _GuiParamHolder; // 0x50
}; // Size: 0x58
#pragma pack(pop)

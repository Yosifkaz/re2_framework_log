#pragma once
#include ".\ItemWindowGuiState_CraftWindowBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::ItemCraftRecipe;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_CraftWindowDefault : public chainsaw::ItemWindowGuiState_CraftWindowBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    chainsaw::ItemCraftRecipe* _CurrSelectedRecipe; // 0x20
    float _CurrHoldRate; // 0x28
    bool _IsDecideHolding; // 0x2c
    bool _OneShotTrigger; // 0x2d
    bool _TempSoundOffFlag; // 0x2e
    char pad_2f[0x1];
}; // Size: 0x30
#pragma pack(pop)

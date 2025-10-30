#pragma once
#include "..\System\Guid.hpp"
#include ".\ItemWindowGuiStateAcBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::ItemCraftRecipe;
class chainsaw::GeneralGuideGuiBehavior;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCaseCraft : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    chainsaw::ItemCraftRecipe* __CurrTargetRecipe_k__BackingField; // 0x20
    float __CurrHoldRate_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::ItemWindowGuiState_AttacheCaseCraft::EnterParam* _EnterParam; // 0x30
    bool _IsDecideHolding; // 0x38
    bool _OneShotTrigger; // 0x39
    char pad_3a[0x6];
    chainsaw::GeneralGuideGuiBehavior* _GuideBehavior; // 0x40
}; // Size: 0x48
#pragma pack(pop)

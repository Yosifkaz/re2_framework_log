#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
class chainsaw::ItemCraftRecipe;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseCraft : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    chainsaw::ItemCraftRecipe* __CurrTargetRecipe_k__BackingField; // 0x18
    float __CurrHoldRate_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseCraft::EnterParam* _EnterParam; // 0x28
    bool _IsDecideHolding; // 0x30
    bool _OneShotTrigger; // 0x31
    char pad_32[0x6];
}; // Size: 0x38
#pragma pack(pop)

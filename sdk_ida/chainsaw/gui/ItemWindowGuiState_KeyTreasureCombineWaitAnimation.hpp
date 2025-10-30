#pragma once
#include "..\..\System\Enum.hpp"
#include ".\ItemWindowGuiState_KeyTreasureCombineBase.hpp"
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::SoundGuiContainer;
class SoundSwitchEnumPairBase_;
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_KeyTreasureCombineWaitAnimation : public chainsaw::gui::ItemWindowGuiState_KeyTreasureCombineBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundGuiContainer* guiContainer; // 0x10
        int32_t itemId; // 0x18
        char pad_1c[0x4];
        chainsaw::ArrayExtension::FindFunction_1_soundlib::SoundSwitchAppBase::SoundSwitchEnumPairBase_* __9__2; // 0x20
    }; // Size: 0x28

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::gui::ItemWindowGuiState_KeyTreasureCombineWaitAnimation::EnterParam* _EnterParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)

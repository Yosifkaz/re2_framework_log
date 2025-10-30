#pragma once
#include ".\InGameShopGuiState_RewardAnnounceBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class System::Collections::Generic::Queue_1_chainsaw::QuestOrder_;
class chainsaw::RewardAnnounceGuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_RewardAnnounceDefault : public chainsaw::gui::shop::InGameShopGuiState_RewardAnnounceBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    System::Collections::Generic::Queue_1_chainsaw::QuestOrder_* _RemainingOrders; // 0x30
    chainsaw::RewardAnnounceGuiBehavior* _RewardAnnounceGuiBehavior; // 0x38
    float _ForceEndTimerSec; // 0x40
    bool _HasInput; // 0x44
    char pad_45[0x3];
}; // Size: 0x48
#pragma pack(pop)

#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GuiMouseController;
#pragma pack(push, 1)
class chainsaw::AttacheCaseControlBehaviorBase : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool __IsMouseEnter_k__BackingField; // 0x50
    bool __IsMouseDecide_k__BackingField; // 0x51
    bool __IsMouseDownDecide_k__BackingField; // 0x52
    bool __IsMouseDecideRelease_k__BackingField; // 0x53
    bool __IsMouseDrag_k__BackingField; // 0x54
    bool __IsMouseBack_k__BackingField; // 0x55
    bool __IsMouseSelectL_k__BackingField; // 0x56
    bool __IsMouseSelectR_k__BackingField; // 0x57
    int32_t _CurrPhase_k__BackingField; // 0x58
    char pad_5c[0x4];
    chainsaw::GuiMouseController* _GuiMouseCtrl_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)

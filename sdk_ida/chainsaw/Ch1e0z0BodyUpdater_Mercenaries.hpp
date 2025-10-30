#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1e0z0BodyUpdater.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BodyUpdater_Mercenaries : public chainsaw::Ch1e0z0BodyUpdater {
public:
    class AtemiSuccessBlowMotionApplyRateState__ {
    }; // Size: 0x0

    class AtemiSuccessBlowMotionApplyRateState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _AtemiSuccessApplyState_k__BackingField; // 0x3a0
    uint32_t _AtemiSuccessBlowActionHash_k__BackingField; // 0x3a4
}; // Size: 0x3a8
#pragma pack(pop)

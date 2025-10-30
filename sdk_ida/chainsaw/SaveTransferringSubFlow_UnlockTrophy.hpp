#pragma once
#include "..\System\Enum.hpp"
#include ".\SaveTransferringFlowBase.hpp"
#pragma pack(push, 1)
class chainsaw::SaveTransferringSubFlow_UnlockTrophy : public chainsaw::SaveTransferringFlowBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t WaitFrame; // 0x14
    float TransferWaitSpan; // 0x18
    bool _NeedShowDialog_k__BackingField; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)

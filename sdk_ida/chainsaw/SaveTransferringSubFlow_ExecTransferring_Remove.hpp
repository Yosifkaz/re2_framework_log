#pragma once
#include ".\SaveTransferringFlowBase.hpp"
#include "..\System\Enum.hpp"
class System::Int32__;
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::SaveTransferringSubFlow_ExecTransferring_Remove : public chainsaw::SaveTransferringFlowBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t CurrPhase; // 0x10
    char pad_14[0x4];
    System::Int32__* AllSlotNo; // 0x18
    System::Collections::Generic::List_1_System::Int32_* AlreadyExistSaveSlotNo; // 0x20
    int32_t TargetIndex; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)

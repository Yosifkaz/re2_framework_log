#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SaveDataTransferringFlow;
class chainsaw::SaveTransferringSubFlow_CheckTransferring;
class System::Action_1_chainsaw::SaveDataTransferringFlow::EndResultCondition_;
class chainsaw::GeneralDialogGuiBehavior;
class System::Action;
class chainsaw::SaveTransferringSubFlow_AccessSourceSaveData;
class chainsaw::SaveTransferringSubFlow_AccessDestSaveData;
class chainsaw::SaveTransferringSubFlow_UnlockTrophy;
class chainsaw::SaveTransferringSubFlow_ExecTransferring;
class System::String;
#pragma pack(push, 1)
class chainsaw::SaveDataTransferringFlow : public chainsaw::AppObjectBase {
public:
    class OpenParam : public chainsaw::AppObjectBase {
    public:
        int32_t _EntryPoint_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Action_1_chainsaw::SaveDataTransferringFlow::EndResultCondition_* onFlowEnd; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::SaveDataTransferringFlow* __4__this; // 0x10
        System::Action* onCanceled; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class OpenPoint__ {
    }; // Size: 0x0

    class EndResultCondition__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OpenPoint : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EndResultCondition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::SaveDataTransferringFlow::OpenParam* __OpenParam_k__BackingField; // 0x18
    int32_t _EndResult_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::GeneralDialogGuiBehavior* DialogBehavior; // 0x28
    chainsaw::SaveTransferringSubFlow_AccessSourceSaveData* AccessSourceSaveDataFlow; // 0x30
    chainsaw::SaveTransferringSubFlow_AccessDestSaveData* AccessDestSaveDataFlow; // 0x38
    chainsaw::SaveTransferringSubFlow_CheckTransferring* CheckFlow; // 0x40
    chainsaw::SaveTransferringSubFlow_ExecTransferring* ExexTransferingFlow; // 0x48
    chainsaw::SaveTransferringSubFlow_UnlockTrophy* UnlockTrophyFlow; // 0x50
    System::Guid ValidateErrorMessage; // 0x58
}; // Size: 0x78
#pragma pack(pop)

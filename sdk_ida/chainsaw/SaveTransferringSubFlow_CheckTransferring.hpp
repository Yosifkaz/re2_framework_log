#pragma once
#include ".\SaveTransferringFlowBase.hpp"
#include "..\System\Enum.hpp"
class SystemSaveValidateData;
class chainsaw::SaveTransferringSubFlow_AccessSourceSaveData;
#pragma pack(push, 1)
class chainsaw::SaveTransferringSubFlow_CheckTransferring : public chainsaw::SaveTransferringFlowBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t _ResultError_k__BackingField; // 0x14
    share::SaveDataManager::SystemSaveValidateData* SystemsSaveValidateData; // 0x18
    chainsaw::SaveTransferringSubFlow_AccessSourceSaveData* AccessSourceSaveDataFlow; // 0x20
}; // Size: 0x28
#pragma pack(pop)

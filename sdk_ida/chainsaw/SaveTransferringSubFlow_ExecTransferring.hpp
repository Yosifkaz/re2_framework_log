#pragma once
#include ".\SaveTransferringFlowBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SaveTransferringSubFlow_AccessSourceSaveData;
class System::Int32__;
class System::Collections::Generic::Dictionary_2_System::Int32_share::SaveDataManager::SystemSaveData_;
class System::Collections::Generic::Dictionary_2_share::CampaignIdentifier_share::SaveDataManager::Request_;
class chainsaw::SaveTransferringSubFlow_AccessDestSaveData;
class chainsaw::SaveTransferringSubFlow_ExecTransferring_Remove;
class System::Collections::Generic::Dictionary_2_System::Int32_share::SaveDataManager::SystemSaveValidateData_;
class System::Collections::Generic::Dictionary_2_System::Int32_share::SaveDataManager::GameSaveData_;
class System::Collections::Generic::Dictionary_2_System::Int32_share::SaveDataManager::GameSaveValidateData_;
class Request__;
class Request;
class System::Collections::Generic::List_1_share::AppSaveFileDetail_;
#pragma pack(push, 1)
class chainsaw::SaveTransferringSubFlow_ExecTransferring : public chainsaw::SaveTransferringFlowBase {
public:
    class __c {
    }; // Size: 0x0

    class Result__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Result : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _LastResult_k__BackingField; // 0x10
    int32_t CurrPhase; // 0x14
    chainsaw::SaveTransferringSubFlow_AccessSourceSaveData* AccessSourceFlow; // 0x18
    chainsaw::SaveTransferringSubFlow_AccessDestSaveData* AccessDestFlow; // 0x20
    chainsaw::SaveTransferringSubFlow_ExecTransferring_Remove* RemoveFlow; // 0x28
    System::Int32__* AllSlotNo; // 0x30
    System::Collections::Generic::Dictionary_2_System::Int32_share::SaveDataManager::SystemSaveData_* SystemSaveDataList; // 0x38
    System::Collections::Generic::Dictionary_2_System::Int32_share::SaveDataManager::SystemSaveValidateData_* SystemSaveValidateDataList; // 0x40
    System::Collections::Generic::Dictionary_2_System::Int32_share::SaveDataManager::GameSaveData_* GameSaveDataList; // 0x48
    System::Collections::Generic::Dictionary_2_System::Int32_share::SaveDataManager::GameSaveValidateData_* GameSaveDataValidateList; // 0x50
    uint64_t _RequiredFreeSpace_k__BackingField; // 0x58
    share::SaveDataManager::Request__* _AllRequestsList; // 0x60
    int32_t _AllRequestsCount; // 0x68
    char pad_6c[0x4];
    System::Collections::Generic::Dictionary_2_share::CampaignIdentifier_share::SaveDataManager::Request_* _LatestSaveRequests; // 0x70
    int32_t RequstIndex; // 0x78
    char pad_7c[0x4];
    share::SaveDataManager::Request* CurrRequest; // 0x80
    float WaitTime; // 0x88
    char pad_8c[0x4];
    System::Collections::Generic::List_1_share::AppSaveFileDetail_* _Cp10SaveFileDetailList; // 0x90
    System::Collections::Generic::List_1_share::AppSaveFileDetail_* _Cp11SaveFileDetailList; // 0x98
}; // Size: 0xa0
#pragma pack(pop)

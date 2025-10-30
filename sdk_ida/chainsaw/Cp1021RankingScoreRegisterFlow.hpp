#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Action;
class HighScore;
#pragma pack(push, 1)
class chainsaw::Cp1021RankingScoreRegisterFlow : public chainsaw::AppObjectBase {
public:
    class ResultRegisterInfo : public via::clr::ManagedObject {
    public:
        int32_t Stage; // 0x10
        int32_t PlChara; // 0x14
        int32_t CostumeIdMC; // 0x18
    }; // Size: 0x1c

    class State__ {
    }; // Size: 0x0

    class RequestResult__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrntState; // 0x10
    char pad_14[0x4];
    chainsaw::Cp1021RankingScoreRegisterFlow::ResultRegisterInfo* _ResultRegisterInfo; // 0x18
    bool _RankingServiceSelfManaged; // 0x20
    char pad_21[0x3];
    int32_t _ReqResultServiceStart; // 0x24
    int32_t _ReqResultCh; // 0x28
    int32_t _ReqResultAllCh; // 0x2c
    int32_t _ReqResultRecvTest; // 0x30
    int32_t _ReqResultRegisterScore; // 0x34
    System::Guid _ReqIdCh; // 0x38
    System::Guid _ReqRecvTest; // 0x58
    int32_t _RegisterScoreFailedPhase; // 0x78
    float _NetworkDialogDispSeconds; // 0x7c
    bool _IsTruncateSendScore; // 0x80
    char pad_81[0x7];
    chainsaw::ResultSaveData1021::HighScore* _SendingScoreData; // 0x88
    bool _IsReSendScoreExec; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)

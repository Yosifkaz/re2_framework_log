#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\NetworkServiceController.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_System::Boolean_;
class System::Action_1_System::Guid_;
class via::network::ranking::RegisterInfo;
class System::Action_2_System::Guid_via::network::ranking::ScoreInfoTbl_;
class System::String;
class via::network::utility::UniqueId;
class via::network::RankingBase;
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_via::network::utility::Request_chainsaw::RankingServiceControlle2545218467952788827;
class System::Collections::Generic::Dictionary_2_via::network::utility::Request_chainsaw::RankingServiceControlle17315780484787570761;
class System::Collections::Generic::Dictionary_2_System::Guid_via::network::utility::Request_;
class System::Collections::Generic::List_1_chainsaw::RankingServiceController::RegScoreRequestQueueInfo_;
class System::Collections::Generic::List_1_chainsaw::RankingServiceController::GetScoreRequestQueueInfo_;
class System::Collections::Generic::HashSet_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::RankingServiceController : public chainsaw::NetworkServiceController {
public:
    class RegScoreRequestInfo : public chainsaw::AppObjectBase {
    public:
        System::Guid ReqesutGuid; // 0x10
        System::Action_1_System::Guid_* FailFunc; // 0x30
    }; // Size: 0x38

    class RegScoreRequestInfo__ {
    }; // Size: 0x0

    class GetScoreRequestInfo : public chainsaw::AppObjectBase {
    public:
        System::Guid ReqesutGuid; // 0x10
        System::Action_1_System::Guid_* FailFunc; // 0x30
    }; // Size: 0x38

    class GetScoreRequestInfo__ {
    }; // Size: 0x0

    class RegScoreRequestQueueInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::RankingServiceController::RegScoreRequestInfo* ReqInfo; // 0x10
        via::network::ranking::RegisterInfo* RegisterInfo; // 0x18
    }; // Size: 0x20

    class RegScoreRequestQueueInfo__ {
    }; // Size: 0x0

    class GetScoreRequestQueueInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::RankingServiceController::GetScoreRequestInfo* ReqInfo; // 0x10
        int32_t GetScoreType; // 0x18
        char pad_1c[0x4];
        System::String* BoardName; // 0x20
        uint64_t Offset; // 0x28
        uint64_t MaxNum; // 0x30
        via::network::utility::UniqueId* UniqueId; // 0x38
    }; // Size: 0x40

    class GetScoreRequestQueueInfo__ {
    }; // Size: 0x0

    class GetScoreType__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GetScoreType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::network::RankingBase* _Ranking; // 0x28
    int32_t __CurrPhase_k__BackingField; // 0x30
    bool _RequestingStartService; // 0x34
    char pad_35[0x3];
    share::MutexObject* _StartServiceLockObj; // 0x38
    System::Action_1_System::Boolean_* _OnRequestStartServiceResult; // 0x40
    share::MutexObject* _RequestLockObj; // 0x48
    System::Collections::Generic::Dictionary_2_via::network::utility::Request_chainsaw::RankingServiceControlle2545218467952788827* _RegScoreRequestTable; // 0x50
    System::Collections::Generic::Dictionary_2_via::network::utility::Request_chainsaw::RankingServiceControlle17315780484787570761* _GetScoreRequestTable; // 0x58
    System::Collections::Generic::Dictionary_2_System::Guid_via::network::utility::Request_* _RequestGuidTable; // 0x60
    System::Collections::Generic::List_1_chainsaw::RankingServiceController::RegScoreRequestQueueInfo_* _RegScoreRequestQueueList; // 0x68
    System::Collections::Generic::List_1_chainsaw::RankingServiceController::GetScoreRequestQueueInfo_* _GetScoreRequestQueueList; // 0x70
    System::Collections::Generic::HashSet_1_System::Guid_* _AbortRequestQueueTable; // 0x78
    float _RegScoreRequestQPIWaitSeconds; // 0x80
    float _GetScoreRequestQPIWaitSeconds; // 0x84
}; // Size: 0x88
#pragma pack(pop)

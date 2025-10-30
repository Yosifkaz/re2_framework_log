#pragma once
#include "..\System\Enum.hpp"
#include ".\NetworkServiceController.hpp"
#include ".\AppObjectBase.hpp"
class via::network::utility::Request;
class System::Action;
class System::Action_1_System::Boolean_;
class via::network::UtilityBase;
class share::MutexObject;
class System::Collections::Generic::HashSet_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::NetworkUtilityServiceController : public chainsaw::NetworkServiceController {
public:
    class ShowProfileRequestInfo : public chainsaw::AppObjectBase {
    public:
        System::Action* SucceedFunc; // 0x10
        System::Action* FailFunc; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::network::UtilityBase* _NetworkUtility; // 0x28
    int32_t __CurrPhase_k__BackingField; // 0x30
    bool _RequestingStartService; // 0x34
    char pad_35[0x3];
    share::MutexObject* _StartServiceLockObj; // 0x38
    System::Action_1_System::Boolean_* _OnRequestStartServiceResult; // 0x40
    share::MutexObject* _RequestLockObj; // 0x48
    via::network::utility::Request* _ShowProfileRequestObj; // 0x50
    chainsaw::NetworkUtilityServiceController::ShowProfileRequestInfo* _ShowProfileRequestInfo; // 0x58
    System::Action* _ShowProfileCloseFunc; // 0x60
    System::Collections::Generic::HashSet_1_System::Guid_* _AbortRequestQueueTable; // 0x68
}; // Size: 0x70
#pragma pack(pop)

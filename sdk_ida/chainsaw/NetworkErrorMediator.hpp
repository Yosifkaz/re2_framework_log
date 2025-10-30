#pragma once
#include "..\System\Guid.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Queue_1_chainsaw::NetworkErrorMediator::Request_;
class System::String;
class System::Action;
class share::MutexObject;
class System::Collections::Generic::HashSet_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::NetworkErrorMediator : public AppSingletonBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        System::Guid MsgId; // 0x10
        bool IsReNet; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class Request__ {
    }; // Size: 0x0

    class RequestParam : public chainsaw::AppObjectBase {
    public:
        System::Guid MsgId; // 0x10
        bool IsReNet; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class ReNetSituation__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ReNetSituation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t _CurrReNetSituation_k__BackingField; // 0x14
    bool _IsTempForbid_k__BackingField; // 0x18
    char pad_19[0x7];
    System::Collections::Generic::Queue_1_chainsaw::NetworkErrorMediator::Request_* _Requests; // 0x20
    chainsaw::NetworkErrorMediator::Request* _CurrRequest; // 0x28
    share::MutexObject* _LockObject; // 0x30
    System::Collections::Generic::HashSet_1_System::Guid_* _TempForbidMsgs; // 0x38
}; // Size: 0x40
#pragma pack(pop)

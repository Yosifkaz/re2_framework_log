#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::ReNetNetworkCheckFlowModule : public chainsaw::AppObjectBase {
public:
    class RequestParamBase : public chainsaw::AppObjectBase {
    public:
        class NotifyType__ {
        }; // Size: 0x0

        class NotifyType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class QueryConnectParam : public chainsaw::ReNetNetworkCheckFlowModule::RequestParamBase {
    public:
        System::Action_1_System::Boolean_* OnEnd; // 0x10
        bool _IsQuerySuccess; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class QuerySendParam : public chainsaw::ReNetNetworkCheckFlowModule::RequestParamBase {
    public:
        class SendSelectType__ {
        }; // Size: 0x0

        class SendCidType__ {
        }; // Size: 0x0

        class SendSelectType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class SendCidType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Situation; // 0x10
        int32_t SendType; // 0x14
        int32_t CidType; // 0x18
        char pad_1c[0x4];
        System::Action_1_System::Boolean_* OnEnd; // 0x20
        bool _IsSendSuccess; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class Phase__ {
    }; // Size: 0x0

    class RequestType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    float _TimeoutTimer_k__BackingField; // 0x14
    chainsaw::ReNetNetworkCheckFlowModule::RequestParamBase* _CurrRequest; // 0x18
}; // Size: 0x20
#pragma pack(pop)

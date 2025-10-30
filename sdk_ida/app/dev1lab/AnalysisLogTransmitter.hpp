#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class app::dev1lab::AnalysisLogParam;
class via::network::http_client::ResponseHeader;
class System::String;
class System::Func_1_via::UserIndex_;
class via::network::HttpClient;
class System::Collections::Concurrent::ConcurrentQueue_1_app::dev1lab::AnalysisLogTransmitter::Request_;
class LogsBuilder;
class via::auth_token::BaseParam;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogTransmitter : public via::clr::ManagedObject {
public:
    class HttpRequest : public via::clr::ManagedObject {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool _Succeed_k__BackingField; // 0x10
        char pad_11[0x3];
        int32_t _CurrPhase_k__BackingField; // 0x14
        via::network::http_client::ResponseHeader* _ResponseHeader_k__BackingField; // 0x18
    }; // Size: 0x20

    class UserServicePair : public via::clr::ManagedObject {
    public:
        int32_t UserIndex; // 0x10
        int32_t NativeUserId; // 0x14
    }; // Size: 0x18

    class Request : public via::clr::ManagedObject {
    public:
        app::dev1lab::AnalysisLogTransmitter::UserServicePair* UserPair; // 0x10
        System::String* EventType; // 0x18
        app::dev1lab::AnalysisLogParam* EventParam; // 0x20
    }; // Size: 0x28

    class Request__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Func_1_via::UserIndex_* _CurrentUserIndex_k__BackingField; // 0x10
    via::network::HttpClient* _HttpClient; // 0x18
    int32_t _CurrPhase; // 0x20
    char pad_24[0x4];
    app::dev1lab::AnalysisLogTransmitter::HttpRequest* _CurrHttpRequest; // 0x28
    System::Collections::Concurrent::ConcurrentQueue_1_app::dev1lab::AnalysisLogTransmitter::Request_* _RequestContainer; // 0x30
    app::dev1lab::AnalysisLogTransmitter::Request* _CurrRequest; // 0x38
    int32_t _TargetEnvironment; // 0x40
    char pad_44[0x4];
    app::dev1lab::AnalysisLogUtil::LogsBuilder* _LogsBuilder; // 0x48
    via::auth_token::BaseParam* _BaseParam; // 0x50
    app::dev1lab::AnalysisLogTransmitter::UserServicePair* _LastAuthenticatedUserPair; // 0x58
}; // Size: 0x60
#pragma pack(pop)

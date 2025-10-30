#pragma once
#include "..\System\Enum.hpp"
#include ".\PlayerBehaviorTreeAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RequestFatalAO : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    class RequestType__ {
    }; // Size: 0x0

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x30
}; // Size: 0x34
#pragma pack(pop)

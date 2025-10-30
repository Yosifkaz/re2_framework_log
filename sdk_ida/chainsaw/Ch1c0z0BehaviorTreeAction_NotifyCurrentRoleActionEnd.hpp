#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_NotifyCurrentRoleActionEnd : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class NotifyTiming__ {
    }; // Size: 0x0

    class NotifyTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x28
}; // Size: 0x2c
#pragma pack(pop)

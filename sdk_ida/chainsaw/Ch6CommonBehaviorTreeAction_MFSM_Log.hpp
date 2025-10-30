#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Log : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    class CallLog : public chainsaw::AppObjectBase {
    public:
        int32_t _Id; // 0x10
        bool _PlayingBulletRush; // 0x14
        char pad_15[0x3];
        int32_t _CallType; // 0x18
    }; // Size: 0x1c

    class CallLog__ {
    }; // Size: 0x0

    class LogType__ {
    }; // Size: 0x0

    class LogType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Log::CallLog__* _callLogs; // 0x40
}; // Size: 0x48
#pragma pack(pop)

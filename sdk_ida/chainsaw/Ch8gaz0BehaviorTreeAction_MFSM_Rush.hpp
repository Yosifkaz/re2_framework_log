#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch8gaz0HeadUpdater;
class chainsaw::Ch8gaz0BodyUpdater;
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::Ch8gaz0BehaviorTreeAction_MFSM_Rush : public chainsaw::BehaviorTreeActionBase {
public:
    class TimerType__ {
    }; // Size: 0x0

    class TimerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _Flag; // 0x20
    chainsaw::Ch8gaz0HeadUpdater* _HeadUpdater_k__BackingField; // 0x40
    float _CountDownTimer_k__BackingField; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)

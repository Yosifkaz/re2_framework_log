#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class via::userdata::VariableBoolHandle;
class chainsaw::Ch8g4z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch8g4z0BehaviorTreeAction_MFSM_Rush : public chainsaw::BehaviorTreeActionBase {
public:
    class TimerType__ {
    }; // Size: 0x0

    class TimerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _Flag; // 0x20
    float _CountDownTimer_k__BackingField; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)

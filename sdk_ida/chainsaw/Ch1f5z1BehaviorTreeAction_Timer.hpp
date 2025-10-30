#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch1f5z1BodyUpdater;
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::Ch1f5z1BehaviorTreeAction_Timer : public chainsaw::BehaviorTreeActionBase {
public:
    class TimerType__ {
    }; // Size: 0x0

    class TimerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::userdata::VariableBoolHandle* _FlagHandle_k__BackingField; // 0x20
    chainsaw::Ch1f5z1BodyUpdater* _BodyUpdater_k__BackingField; // 0x28
    float _CountDownTimer_k__BackingField; // 0x30
    char pad_34[0x4];
    System::Guid _Flag; // 0x38
}; // Size: 0x58
#pragma pack(pop)

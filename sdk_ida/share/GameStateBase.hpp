#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class share::GameStateArgument;
#pragma pack(push, 1)
class share::GameStateBase : public share::AppObjectBase {
public:
    class ControlPhase__ {
    }; // Size: 0x0

    class ControlPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Action* OnSetup; // 0x18
    System::Action* OnEnter; // 0x20
    System::Action* OnLeave; // 0x28
    System::Action* OnSetupOnce; // 0x30
    System::Action* OnEnterOnce; // 0x38
    System::Action* OnLeaveOnce; // 0x40
    bool _StateChangeable_k__BackingField; // 0x48
    char pad_49[0x7];
    share::GameStateArgument* CurrentArgument; // 0x50
    int32_t TargetPhase; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)

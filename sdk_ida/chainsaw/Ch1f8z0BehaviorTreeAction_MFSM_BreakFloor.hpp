#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_BreakFloor : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    float _firstBreakFrame; // 0x28
    float _secondBreakFrame; // 0x2c
    via::motion::Motion* __Motion_k__BackingField; // 0x30
    bool __trigFirstBreak_k__BackingField; // 0x38
    bool __trigSecondBreak_k__BackingField; // 0x39
    char pad_3a[0x6];
    System::Guid _TransitionEventId; // 0x40
}; // Size: 0x60
#pragma pack(pop)

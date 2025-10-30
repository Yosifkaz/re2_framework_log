#pragma once
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_SaccadeConfuse : public chainsaw::BehaviorTreeActionBase {
public:
    bool _Always; // 0x20
    char pad_21[0x3];
    via::Range _TimeSpan; // 0x24
    char pad_3c[0xc];
    bool _CurrentState; // 0x48
    char pad_49[0xf];
}; // Size: 0x58
#pragma pack(pop)

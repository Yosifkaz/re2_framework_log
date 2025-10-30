#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_ResetActingInterval : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool _IsExecStart; // 0x30
    bool _IsExecEnd; // 0x31
}; // Size: 0x32
#pragma pack(pop)

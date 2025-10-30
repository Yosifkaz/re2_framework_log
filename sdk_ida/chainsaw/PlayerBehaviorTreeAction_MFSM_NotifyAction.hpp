#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_NotifyAction : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* _Name; // 0x30
    int32_t Timing; // 0x38
    bool _RequestExecuteAction; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)

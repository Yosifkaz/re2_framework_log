#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_UpdateMoveDir : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::DampingParam* DampingParam; // 0x78
    bool DirectTarget; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)

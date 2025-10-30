#pragma once
#include ".\PlayerBehaviorTreeAction_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_CheckCurrentAction : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    chainsaw::NameHash* _Action; // 0x30
}; // Size: 0x38
#pragma pack(pop)

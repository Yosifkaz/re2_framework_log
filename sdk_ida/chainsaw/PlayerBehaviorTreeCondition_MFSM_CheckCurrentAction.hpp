#pragma once
#include ".\PlayerBehaviorTreeCondition_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckCurrentAction : public chainsaw::PlayerBehaviorTreeCondition_Base {
public:
    chainsaw::NameHash* _Action; // 0x40
}; // Size: 0x48
#pragma pack(pop)

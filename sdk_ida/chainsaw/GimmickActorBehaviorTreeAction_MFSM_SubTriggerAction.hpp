#pragma once
#include ".\GimmickActorBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHashList;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_SubTriggerAction : public chainsaw::GimmickActorBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _GroupNameHash; // 0x28
    char pad_2c[0x4];
    chainsaw::NameHashList* _Actions; // 0x30
}; // Size: 0x38
#pragma pack(pop)

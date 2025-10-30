#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::NameHash;
class chainsaw::RagdollUnit;
#pragma pack(push, 1)
class chainsaw::Ch1e2z0BehaviorTreeAction_CheckParentDeadRagdoll : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::NameHash* stateName; // 0x28
    chainsaw::RagdollUnit* _RagdollUnit; // 0x30
}; // Size: 0x38
#pragma pack(pop)

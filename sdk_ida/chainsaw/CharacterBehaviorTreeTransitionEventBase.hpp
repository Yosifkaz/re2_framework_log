#pragma once
#include ".\BehaviorTreeTransitionEventBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeTransitionEventBase : public chainsaw::BehaviorTreeTransitionEventBase {
public:
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::Ch4faz1HeadUpdater;
class chainsaw::Ch4faz1BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeActionBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x28
    chainsaw::Ch4faz1HeadUpdater* _Head; // 0x30
    chainsaw::Ch4faz1BodyUpdater* _Body; // 0x38
}; // Size: 0x40
#pragma pack(pop)

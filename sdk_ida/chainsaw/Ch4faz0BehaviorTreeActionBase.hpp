#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::Ch4faz0HeadUpdater;
class chainsaw::Ch4faz0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz0BehaviorTreeActionBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x28
    chainsaw::Ch4faz0HeadUpdater* _Head; // 0x30
    chainsaw::Ch4faz0BodyUpdater* _Body; // 0x38
}; // Size: 0x40
#pragma pack(pop)

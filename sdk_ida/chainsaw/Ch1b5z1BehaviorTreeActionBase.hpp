#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1b5z1HeadUpdater;
class chainsaw::Ch1b5z1BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1BehaviorTreeActionBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1b5z1HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1b5z1BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch8g3z0HeadUpdater;
class chainsaw::Ch8g3z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch8g3z0BehaviorTreeAction_MFSM_Base : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch8g3z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch8g3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

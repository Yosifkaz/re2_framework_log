#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_Die : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x28
    bool _HasRequestedEvent_k__BackingField; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)

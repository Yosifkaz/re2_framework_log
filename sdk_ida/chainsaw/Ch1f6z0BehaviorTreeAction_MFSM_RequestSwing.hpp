#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_RequestSwing : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _IgnoreSwingCount; // 0x28
    char pad_29[0x7];
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

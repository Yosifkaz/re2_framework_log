#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1d6z0HeadUpdater;
class chainsaw::Ch1d6z0BodyUpdater;
class chainsaw::Ch1d6z0Context;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0_CP11_BehaviorTreeCondition_MFSM_Base : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::Ch1d6z0HeadUpdater* _Head; // 0x38
    chainsaw::Ch1d6z0BodyUpdater* _Body; // 0x40
    chainsaw::Ch1d6z0Context* _Context; // 0x48
}; // Size: 0x50
#pragma pack(pop)

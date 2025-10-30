#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeCondition_MFSM_DeadReaction : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _CheckType; // 0x38
    char pad_3c[0x4];
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)

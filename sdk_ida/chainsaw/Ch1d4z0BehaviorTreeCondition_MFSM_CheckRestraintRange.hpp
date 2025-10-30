#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1d4z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeCondition_MFSM_CheckRestraintRange : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::Ch1d4z0HeadUpdater* _Ch1d4z0HeadUpdater_k__BackingField; // 0x38
    bool IsMoveStartCheck; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)

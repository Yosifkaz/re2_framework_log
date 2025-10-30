#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1f6z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeCondition_MFSM_ToUniqueMotion : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _UniqueMotionIndex; // 0x38
    char pad_3c[0x4];
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)

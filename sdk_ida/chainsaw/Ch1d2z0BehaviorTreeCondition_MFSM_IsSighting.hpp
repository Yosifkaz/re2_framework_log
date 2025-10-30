#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeCondition_MFSM_IsSighting : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _TargetCharacterKindID; // 0x38
    bool _OnlyCloserThanActionTarget; // 0x3c
    char pad_3d[0x3];
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)

#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class System::String;
class chainsaw::Ch1f6z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeCondition_MFSM_IsInArea : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x38
    System::String* _AreaName; // 0x40
}; // Size: 0x48
#pragma pack(pop)

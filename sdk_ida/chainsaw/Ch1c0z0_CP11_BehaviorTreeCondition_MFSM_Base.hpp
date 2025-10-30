#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0ContextCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0_CP11_BehaviorTreeCondition_MFSM_Base : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* _Head; // 0x38
    chainsaw::Ch1c0BodyUpdaterCommon* _Body; // 0x40
    chainsaw::Ch1c0ContextCommon* _Context; // 0x48
}; // Size: 0x50
#pragma pack(pop)

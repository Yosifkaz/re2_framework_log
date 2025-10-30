#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Timer;
class chainsaw::Ch1d3z0BodyUpdater;
class chainsaw::Ch1d3z0HeadUpdater;
class chainsaw::character::ch1d3z0::ActionParam_Step;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_Step : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d3z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1d3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    char pad_38[0x8];
    via::vec3 _StartPosition_k__BackingField; // 0x40
    char pad_5c[0x4];
    chainsaw::Timer* _Timer_k__BackingField; // 0x60
    chainsaw::character::ch1d3z0::ActionParam_Step* _StepParam_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)

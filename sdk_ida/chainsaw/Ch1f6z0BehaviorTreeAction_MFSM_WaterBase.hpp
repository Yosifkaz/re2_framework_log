#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0HeadUpdater;
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::Ch1f6z0WaterUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_WaterBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    chainsaw::Ch1f6z0WaterUpdater* _WaterUpdater_k__BackingField; // 0x38
    float _Timer_k__BackingField; // 0x40
    bool _HasRequestedEffect_k__BackingField; // 0x44
    char pad_45[0xb];
    via::vec3 _TargetDirection_k__BackingField; // 0x50
}; // Size: 0x6c
#pragma pack(pop)

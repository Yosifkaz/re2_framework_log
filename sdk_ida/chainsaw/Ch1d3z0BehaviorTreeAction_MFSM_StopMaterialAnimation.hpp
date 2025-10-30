#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d3z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_StopMaterialAnimation : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _Immediate; // 0x28
    char pad_29[0x7];
    chainsaw::Ch1d3z0BodyUpdater* BodyUpdater; // 0x30
    float _CurrentRate_k__BackingField; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)

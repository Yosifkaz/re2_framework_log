#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
class chainsaw::Ch1d2z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_StartHedgeJump : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    float _Timer_k__BackingField; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)

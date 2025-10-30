#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::character::ch1f6z0::AvoidPillarMoveParam;
class chainsaw::AsyncCastRay;
class chainsaw::Ch1f6z0HeadUpdater;
class chainsaw::Ch1f6z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_AvoidPillarMove : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    chainsaw::AsyncCastRay* _PillarCheckAsyncCastRay_k__BackingField; // 0x38
    chainsaw::character::ch1f6z0::AvoidPillarMoveParam* _AvoidPillarMoveParam_k__BackingField; // 0x40
    char pad_48[0x8];
    via::vec3 _InitialPos_k__BackingField; // 0x50
    char pad_6c[0x4];
    via::vec3 _MoveDir_k__BackingField; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)

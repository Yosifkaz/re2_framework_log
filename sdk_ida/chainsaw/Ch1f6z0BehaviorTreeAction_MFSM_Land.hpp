#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0HeadUpdater;
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_Land : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    chainsaw::AsyncCastRay* _AsyncCastRay_k__BackingField; // 0x38
    System::Nullable_1_via::vec3_ _GroundPosition_k__BackingField; // 0x40
}; // Size: 0x7c
#pragma pack(pop)

#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::GmBoat;
class chainsaw::Accessor_Ch1f1z0BoatGmFsmUserVariables;
#pragma pack(push, 1)
class chainsaw::BoatBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
    chainsaw::GmBoat* _Boat_k__BackingField; // 0x28
    chainsaw::Accessor_Ch1f1z0BoatGmFsmUserVariables* __UserVariables_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::BoatBehaviorTreeAction_MFSM_SearchEvent_Actor : public chainsaw::BehaviorTreeActionBase {
public:
    via::GameObject* _TargetGameObject; // 0x20
}; // Size: 0x28
#pragma pack(pop)

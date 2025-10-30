#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BehaviorTreeAction_MFSM_Backpack : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* TargetHeadUpdater; // 0x28
    via::GameObject* _GrappleTarget; // 0x30
}; // Size: 0x38
#pragma pack(pop)

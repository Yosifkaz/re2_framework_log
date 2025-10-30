#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_GimmickCallPostMotionAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* ch1c0Head; // 0x28
    chainsaw::Ch1c0BodyUpdaterCommon* ch1c0Body; // 0x30
}; // Size: 0x38
#pragma pack(pop)

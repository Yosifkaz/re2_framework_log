#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0ContextCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0_CP11_BehaviorTreeAction_MFSM_Base : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* _Head; // 0x28
    chainsaw::Ch1c0BodyUpdaterCommon* _Body; // 0x30
    chainsaw::Ch1c0ContextCommon* _Context; // 0x38
}; // Size: 0x40
#pragma pack(pop)

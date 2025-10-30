#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_PrincessStranglingLoop : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x28
    float _LoopTime; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)

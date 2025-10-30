#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::Motion;
class System::Int32__;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ParryStateReset : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool FirstFrame; // 0x28
    char pad_29[0x7];
    via::motion::Motion* Motion; // 0x30
    int32_t Index; // 0x38
    char pad_3c[0x4];
    chainsaw::EnemyHeadUpdater* Head; // 0x40
    System::Int32__* ResetFrames; // 0x48
}; // Size: 0x50
#pragma pack(pop)

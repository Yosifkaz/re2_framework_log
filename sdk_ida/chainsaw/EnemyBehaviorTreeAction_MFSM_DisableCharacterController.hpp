#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_DisableCharacterController : public chainsaw::BehaviorTreeActionBase {
public:
    bool _DisableGroundAdsorberGravity; // 0x20
    bool _ShouldWarpAtEnd; // 0x21
    bool _DisableRelatedComponent; // 0x22
    char pad_23[0x5];
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x28
}; // Size: 0x30
#pragma pack(pop)

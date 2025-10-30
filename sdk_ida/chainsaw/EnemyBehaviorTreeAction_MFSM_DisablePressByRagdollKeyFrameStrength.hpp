#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::RagdollUnit;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_DisablePressByRagdollKeyFrameStrength : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsRequestEnablePressOnEnd; // 0x20
    char pad_21[0x7];
    chainsaw::RagdollUnit* _RagdollUnit; // 0x28
    chainsaw::CharacterBodyUpdater* _BodyUpdater; // 0x30
    bool _IsRequestDisablePress; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)

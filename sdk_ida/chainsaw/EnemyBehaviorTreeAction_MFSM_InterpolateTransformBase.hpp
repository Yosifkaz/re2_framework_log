#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_InterpolateTransformBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _IsUseSequence; // 0x28
    char pad_29[0x3];
    float _InterpolateTime; // 0x2c
    bool _ChangeToKeepOnFinished; // 0x30
    bool _CharacterControllerOff; // 0x31
    bool _DisableGravity; // 0x32
    char pad_33[0x5];
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x38
    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x40
    System::Guid _TrackTaskID; // 0x48
}; // Size: 0x68
#pragma pack(pop)

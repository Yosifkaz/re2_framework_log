#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterBodyUpdater;
class via::motion::MotionJackFsm2;
class chainsaw::CharacterHeadUpdater;
class via::motion::Motion;
class chainsaw::AutoWalkCharacter;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_ReleaseJackState : public chainsaw::BehaviorTreeActionBase {
public:
    bool _EndEmptyMotion; // 0x20
    bool _RestJackFsm; // 0x21
    bool _ReleaseAutoWalkMotion; // 0x22
    bool _StartReleaseJack; // 0x23
    uint32_t _CoreID_k__BackingField; // 0x24
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x28
    chainsaw::CharacterHeadUpdater* _TargetHeadUpdater_k__BackingField; // 0x30
    chainsaw::CharacterBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x38
    via::motion::Motion* _TargetMotion_k__BackingField; // 0x40
    chainsaw::CharacterHeadUpdater* _OwnerHeadUpdater_k__BackingField; // 0x48
    chainsaw::AutoWalkCharacter* _TargetAutoWalk_k__BackingField; // 0x50
    System::Guid _TrackHandle_k__BackingField; // 0x58
}; // Size: 0x78
#pragma pack(pop)

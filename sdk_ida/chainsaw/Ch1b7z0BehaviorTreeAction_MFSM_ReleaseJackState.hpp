#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::MotionJackFsm2;
class chainsaw::CharacterBodyUpdater;
class via::motion::Motion;
class chainsaw::CharacterHeadUpdater;
class chainsaw::AutoWalkCharacter;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_ReleaseJackState : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _EndEmptyMotion; // 0x28
    bool _RestJackFsm; // 0x29
    bool _ReleaseAutoWalkMotion; // 0x2a
    char pad_2b[0x1];
    uint32_t _CoreID_k__BackingField; // 0x2c
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x30
    chainsaw::CharacterBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x38
    via::motion::Motion* _TargetMotion_k__BackingField; // 0x40
    chainsaw::CharacterHeadUpdater* _OwnerHeadUpdater_k__BackingField; // 0x48
    chainsaw::AutoWalkCharacter* _TargetAutoWalk_k__BackingField; // 0x50
    System::Guid _TrackHandle_k__BackingField; // 0x58
}; // Size: 0x78
#pragma pack(pop)

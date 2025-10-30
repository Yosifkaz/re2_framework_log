#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeAction_MFSM_ReleaseJackState.hpp"
class chainsaw::Ch1b7z0HeadUpdater;
class via::motion::MotionJackFsm2;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_NormalReleaseJackState : public chainsaw::BehaviorTreeAction_MFSM_ReleaseJackState {
public:
    via::motion::MotionJackFsm2* __MotionJackFsm_k__BackingField; // 0x78
    chainsaw::CharacterBodyUpdater* __TargetBodyUpdater_k__BackingField; // 0x80
    chainsaw::Ch1b7z0HeadUpdater* __HeadUpdater_k__BackingField; // 0x88
    System::Guid __TrackHandle_k__BackingField; // 0x90
}; // Size: 0xb0
#pragma pack(pop)

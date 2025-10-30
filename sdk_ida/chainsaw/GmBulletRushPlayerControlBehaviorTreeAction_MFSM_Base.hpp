#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::CharacterContext;
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmBulletRushPlayerControl;
class chainsaw::Ch6CommonBodyUpdater;
#pragma pack(push, 1)
class chainsaw::GmBulletRushPlayerControlBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x28
    chainsaw::GmBulletRushPlayerControl* _Gimmick_k__BackingField; // 0x30
    System::Guid _TrackTaskId_k__BackingField; // 0x38
    via::GameObject* _TargetObject_k__BackingField; // 0x58
    System::Guid _TransitionEventId; // 0x60
}; // Size: 0x80
#pragma pack(pop)

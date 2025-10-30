#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterContext;
class chainsaw::Ch6CommonHeadUpdater;
class via::GameObject;
class chainsaw::GmVictoryPose;
class chainsaw::Ch6CommonBodyUpdater;
#pragma pack(push, 1)
class chainsaw::GmVictoryPoseBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x28
    chainsaw::GmVictoryPose* _Gimmick_k__BackingField; // 0x30
    System::Guid _TrackTaskId_k__BackingField; // 0x38
    chainsaw::CharacterContext* _TargetContext_k__BackingField; // 0x58
    via::GameObject* _TargetObject_k__BackingField; // 0x60
    System::Guid _TransitionEventId; // 0x68
}; // Size: 0x88
#pragma pack(pop)

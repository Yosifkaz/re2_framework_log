#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::CharacterContext;
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x28
    chainsaw::GmRailCar* _Gimmick_k__BackingField; // 0x30
    System::Guid _TrackTaskId_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)

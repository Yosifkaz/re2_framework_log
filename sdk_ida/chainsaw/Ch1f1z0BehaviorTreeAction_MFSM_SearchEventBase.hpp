#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Accessor_Ch1f1z0BoatGmFsmUserVariables;
class via::GameObject;
class chainsaw::BoatCrewPL;
class chainsaw::GmBoat;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_SearchEventBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    via::GameObject* _PlayerGameObject; // 0x28
    via::GameObject* _BoatGameObject; // 0x30
    chainsaw::GmBoat* _GmBoat; // 0x38
    chainsaw::BoatCrewPL* _CrewPL; // 0x40
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x48
    System::Guid _TrackTaskIDThrowingHarpoon; // 0x50
}; // Size: 0x70
#pragma pack(pop)

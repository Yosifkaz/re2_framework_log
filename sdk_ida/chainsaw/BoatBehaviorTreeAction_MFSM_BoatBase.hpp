#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::Ch0a0z0BodyUpdater;
class chainsaw::BoatCrewPL;
class chainsaw::GmBoat;
class chainsaw::Accessor_Ch1f1z0BoatGmFsmUserVariables;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BoatBehaviorTreeAction_MFSM_BoatBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    via::GameObject* _PlayerGameObject; // 0x28
    chainsaw::Ch0a0z0BodyUpdater* _PlayerBodyUpdater; // 0x30
    via::GameObject* _BoatGameObject; // 0x38
    chainsaw::GmBoat* _GmBoat; // 0x40
    chainsaw::BoatCrewPL* _CrewPL; // 0x48
    chainsaw::Accessor_Ch1f1z0BoatGmFsmUserVariables* motionFsmUserVariables; // 0x50
    System::Guid _TrackTaskID; // 0x58
}; // Size: 0x78
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f0z0BodyUpdater;
class chainsaw::Accessor_Ch1f0z0MFsmUserVariables;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0BehaviorTreeAction_MFSM_SetFallCliffFlag : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Guid _TaskGuid_k__BackingField; // 0x28
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)

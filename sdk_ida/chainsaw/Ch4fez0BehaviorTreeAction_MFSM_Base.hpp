#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch4fez0HeadUpdater;
class chainsaw::Ch4fez0BodyUpdater;
class chainsaw::SequenceTrackUpdater;
class chainsaw::Ch4fez0Context;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x28
    System::Guid _TrackTaskID_k__BackingField; // 0x30
    chainsaw::Ch4fez0Context* _Context; // 0x50
    System::Guid _RootApplyEventId; // 0x58
}; // Size: 0x78
#pragma pack(pop)

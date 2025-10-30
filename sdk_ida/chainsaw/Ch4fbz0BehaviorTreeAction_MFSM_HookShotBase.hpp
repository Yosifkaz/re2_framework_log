#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch3a8z0HeadUpdater;
class chainsaw::Ch3a8z0BodyUpdater;
class chainsaw::PlayerBaseContext;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_HookShotBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::PlayerBaseContext* _PlContext_k__BackingField; // 0x28
    chainsaw::Ch3a8z0HeadUpdater* _PlHeadUpdater_k__BackingField; // 0x30
    chainsaw::Ch3a8z0BodyUpdater* _PlBodyUpdater_k__BackingField; // 0x38
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x40
    System::Guid _TrackTaskID_k__BackingField; // 0x48
}; // Size: 0x68
#pragma pack(pop)

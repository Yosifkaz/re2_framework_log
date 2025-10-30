#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerHeadUpdater;
class chainsaw::CharacterContext;
class chainsaw::PartnerBodyUpdater;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_LookPlayerRotate : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHead_k__BackingField; // 0x30
    chainsaw::PartnerBodyUpdater* _PartnerBody_k__BackingField; // 0x38
    chainsaw::CharacterContext* _Player_k__BackingField; // 0x40
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x48
    System::Guid _TaskGuid_k__BackingField; // 0x50
}; // Size: 0x70
#pragma pack(pop)

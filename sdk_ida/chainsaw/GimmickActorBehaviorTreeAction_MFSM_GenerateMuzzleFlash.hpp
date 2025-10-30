#pragma once
#include "..\System\Guid.hpp"
#include ".\GimmickActorBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::EPVExpertGimmickActorMuzzleFlashCustom;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_GenerateMuzzleFlash : public chainsaw::GimmickActorBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::EPVExpertGimmickActorMuzzleFlashCustom* _EPVExpertMuzzleFlash_k__BackingField; // 0x28
    int32_t _Timing; // 0x30
    bool _Execute_k__BackingField; // 0x34
    char pad_35[0x3];
    chainsaw::SequenceTrackUpdater* _TrackUpdator_k__BackingField; // 0x38
    System::Guid _TrackGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)

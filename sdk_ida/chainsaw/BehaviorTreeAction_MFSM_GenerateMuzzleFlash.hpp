#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::EPVExpertMuzzleFlashCustom;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_GenerateMuzzleFlash : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::EPVExpertMuzzleFlashCustom* _EPVExpertMuzzleFlash_k__BackingField; // 0x20
    int32_t _Timing; // 0x28
    bool _Execute_k__BackingField; // 0x2c
    char pad_2d[0x3];
    chainsaw::SequenceTrackUpdater* _TrackUpdator_k__BackingField; // 0x30
    System::Guid _TrackGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)

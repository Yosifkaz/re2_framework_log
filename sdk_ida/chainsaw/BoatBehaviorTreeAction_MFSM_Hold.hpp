#pragma once
#include ".\BoatBehaviorTreeAction_MFSM_BoatBase.hpp"
#include "..\System\Guid.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BoatBehaviorTreeAction_MFSM_Hold : public chainsaw::BoatBehaviorTreeAction_MFSM_BoatBase {
public:
    char pad_78[0x8];
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x80
    bool ThrowEnable; // 0x88
    bool ThrowTrigger; // 0x89
    char pad_8a[0x6];
}; // Size: 0x90
#pragma pack(pop)

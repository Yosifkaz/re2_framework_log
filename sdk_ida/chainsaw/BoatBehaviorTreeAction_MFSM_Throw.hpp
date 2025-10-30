#pragma once
#include ".\BoatBehaviorTreeAction_MFSM_BoatBase.hpp"
#include "..\System\Guid.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BoatBehaviorTreeAction_MFSM_Throw : public chainsaw::BoatBehaviorTreeAction_MFSM_BoatBase {
public:
    char pad_78[0x8];
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x80
    bool _Throw; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)

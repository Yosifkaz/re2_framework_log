#pragma once
#include ".\GmChicken_MFSM_ActionBase.hpp"
#include "..\System\Guid.hpp"
class chainsaw::SequenceTrackUpdater;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmChicken_MFSM_Attack : public chainsaw::GmChicken_MFSM_ActionBase {
public:
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x28
    via::physics::Colliders* __Colliders_k__BackingField; // 0x30
    System::Guid _SequenceTaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)

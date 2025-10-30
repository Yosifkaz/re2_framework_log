#pragma once
#include "..\System\Guid.hpp"
#include ".\GmBat_MFSM_ActionBase.hpp"
class via::physics::Colliders;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmBat_MFSM_Attack : public chainsaw::GmBat_MFSM_ActionBase {
public:
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x28
    via::physics::Colliders* __Colliders_k__BackingField; // 0x30
    bool _IsEnable_k__BackingField; // 0x38
    char pad_39[0x7];
    System::Guid _SequenceTaskGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class System::Int32__;
class via::render::Mesh;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_NoAmmoPartsOFF : public chainsaw::BehaviorTreeActionBase {
public:
    System::Int32__* _NoAmmoPartsOff_k__BackingField; // 0x20
    via::render::Mesh* _Mesh_k__BackingField; // 0x28
    bool _Execute_k__BackingField; // 0x30
    char pad_31[0x7];
    chainsaw::SequenceTrackUpdater* _TrackUpdator_k__BackingField; // 0x38
    System::Guid _TrackGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)

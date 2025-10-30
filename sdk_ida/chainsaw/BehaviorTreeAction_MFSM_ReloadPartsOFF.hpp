#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::render::Mesh;
class System::Int32__;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_ReloadPartsOFF : public chainsaw::BehaviorTreeActionBase {
public:
    System::Int32__* _ReloadParts; // 0x20
    via::render::Mesh* _Mesh; // 0x28
    chainsaw::SequenceTrackUpdater* __TrackUpdator_k__BackingField; // 0x30
    System::Guid __TrackGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)

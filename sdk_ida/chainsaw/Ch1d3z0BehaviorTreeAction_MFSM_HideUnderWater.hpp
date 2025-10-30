#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::SoundCh1d3z0Container;
class chainsaw::Ch1d3z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_HideUnderWater : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t _MeshPartsType; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    chainsaw::SoundCh1d3z0Container* _SoundContainer_k__BackingField; // 0x38
    System::Guid _TaskGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)

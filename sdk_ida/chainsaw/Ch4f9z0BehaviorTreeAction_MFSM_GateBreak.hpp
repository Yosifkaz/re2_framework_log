#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeAction_MFSM_GateBreak : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    char pad_28[0x8];
    via::vec3 __AttackPoint_k__BackingField; // 0x30
    char pad_4c[0x4];
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x50
    char pad_58[0x8];
}; // Size: 0x60
#pragma pack(pop)

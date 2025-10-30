#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeAction_MFSM_AttackBuildingBreak : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Guid _TrackTaskID; // 0x28
    char pad_48[0x14];
}; // Size: 0x5c
#pragma pack(pop)

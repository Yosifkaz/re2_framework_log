#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0z0HeadUpdater;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_CallSetLegHoldTrapAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Guid _TrackTaskID_k__BackingField; // 0x28
    char pad_48[0x8];
    chainsaw::Ch1c0z0HeadUpdater* ch1c0z0Head; // 0x50
    chainsaw::Ch1c0BodyUpdaterCommon* ch1c0Body; // 0x58
    bool _IsCompleted; // 0x60
    char pad_61[0xf];
}; // Size: 0x70
#pragma pack(pop)

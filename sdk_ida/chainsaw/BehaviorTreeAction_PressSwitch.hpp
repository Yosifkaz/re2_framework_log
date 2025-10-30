#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::HitController;
class chainsaw::CharacterBodyUpdater;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_PressSwitch : public chainsaw::BehaviorTreeActionBase {
public:
    bool _SwitchValidation; // 0x20
    bool _UseSequence; // 0x21
    char pad_22[0x6];
    chainsaw::HitController* _HitController_k__BackingField; // 0x28
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x38
    System::Guid _TrackTaskID_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)

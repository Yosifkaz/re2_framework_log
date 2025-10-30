#pragma once
#include "..\System\Guid.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
class chainsaw::PlayerBodyUpdater;
class PlLookAt;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_HoldArm : public chainsaw::GmHookShotFsmAction_Base {
public:
    bool _ForceUse; // 0x40
    bool _UsePos; // 0x41
    char pad_42[0x6];
    chainsaw::PlayerBodyUpdater* _TargetBodyUpdater; // 0x48
    chainsaw::GmHookShot::PlLookAt* _LookAt_k__BackingField; // 0x50
    bool _RegisteredAnimationControlAfterEvent_k__BackingField; // 0x58
    char pad_59[0x7];
    System::Guid _TrackTaskID; // 0x60
}; // Size: 0x80
#pragma pack(pop)

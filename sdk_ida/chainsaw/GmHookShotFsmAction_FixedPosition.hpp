#pragma once
#include "..\System\Guid.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_FixedPosition : public chainsaw::GmHookShotFsmAction_Base {
public:
    System::Guid _TrackTaskID; // 0x40
    bool _FixEnable; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)

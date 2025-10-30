#pragma once
#include "..\System\Guid.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
class via::motion::Motion;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_MotionPlaySpeed : public chainsaw::GmHookShotFsmAction_Base {
public:
    System::Guid _TrackTaskID; // 0x40
}; // Size: 0x60
#pragma pack(pop)

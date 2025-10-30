#pragma once
#include "..\System\Guid.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
class chainsaw::SequenceTrackUpdater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_Ch4_Escape_Enemy : public chainsaw::GmHookShotFsmAction_Base {
public:
    chainsaw::SequenceTrackUpdater* TrackUpdater; // 0x40
    System::Guid VibrationTrackGuid; // 0x48
}; // Size: 0x68
#pragma pack(pop)

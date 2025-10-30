#pragma once
#include "..\System\Guid.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterBodyUpdater;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_ForLanding : public chainsaw::GmHookShotFsmAction_Base {
public:
    System::Guid _RootApplyEventId_k__BackingField; // 0x40
    char pad_60[0x8];
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x68
    chainsaw::PlayerBodyUpdater* _TargetBodyUpdater; // 0x70
    bool SetCheckOnce; // 0x78
    bool FoldStarted; // 0x79
    char pad_7a[0x6];
}; // Size: 0x80
#pragma pack(pop)

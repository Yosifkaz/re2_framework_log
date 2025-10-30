#pragma once
#include "..\System\Guid.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_Expansion : public chainsaw::GmHookShotFsmAction_Base {
public:
    class eHookShotJumpType__ {
    }; // Size: 0x0

    class eHookShotJumpType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _AdjustSpeed; // 0x40
    float _BaseRateXZ; // 0x44
    float _BaseRateY; // 0x48
    bool _ForceSet; // 0x4c
    char pad_4d[0x3];
    float _HeightOffset; // 0x50
    bool _IgnoreWind; // 0x54
    char pad_55[0x3];
    System::Guid _RootApplyEventId_k__BackingField; // 0x58
    System::Guid _TrackTaskID; // 0x78
    chainsaw::PlayerBodyUpdater* _TargetBodyUpdater; // 0x98
    bool SetCheckOnce; // 0xa0
    bool FoldStarted; // 0xa1
    char pad_a2[0x6];
}; // Size: 0xa8
#pragma pack(pop)

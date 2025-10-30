#pragma once
#include ".\EnemyBehaviorTreeAction_MFSM_CeilingCheck.hpp"
#include "..\System\Guid.hpp"
#include "..\via\Range.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_CeilingJump : public chainsaw::EnemyBehaviorTreeAction_MFSM_CeilingCheck {
public:
    bool _IsStartSheck_k__BackingField; // 0x40
    char pad_41[0x7];
    System::Guid TrackTaskID; // 0x48
    bool SequenceSetuped; // 0x68
    bool CeilingChecked; // 0x69
    char pad_6a[0x2];
    via::Range JumpFrameRange; // 0x6c
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)

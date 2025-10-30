#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_SequenceMotionSpeedSet : public chainsaw::BehaviorTreeActionBase {
public:
    bool IsControlMotionJackTarget; // 0x20
    char pad_21[0x7];
    System::Guid TrackTaskID; // 0x28
    float RequestSpeed; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)

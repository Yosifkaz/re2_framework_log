#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::HitController;
class chainsaw::ActionTarget;
class System::Action_1_chainsaw::Ch4fez0ChildBase_;
class via::motion::Motion;
class chainsaw::SequenceTrackUpdater;
class chainsaw::Ch4fez0BodyUpdater;
class chainsaw::Ch4fez0HeadUpdater;
class via::motion::MotionFsm2;
class via::physics::RequestSetCollider;
class chainsaw::HitPoint;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildBase : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    System::Action_1_chainsaw::Ch4fez0ChildBase_* FinishAction; // 0x50
    chainsaw::Ch4fez0BodyUpdater* __Ch4fez0BodyUpdater_k__BackingField; // 0x58
    chainsaw::Ch4fez0HeadUpdater* __Ch4fez0HeadUpdater_k__BackingField; // 0x60
    via::motion::MotionFsm2* __MotionFsm_k__BackingField; // 0x68
    chainsaw::HitController* __HitController_k__BackingField; // 0x70
    chainsaw::HitController* __ParentHitController_k__BackingField; // 0x78
    chainsaw::SequenceTrackUpdater* __TrackUpdater_k__BackingField; // 0x80
    bool __PlayingAction_k__BackingField; // 0x88
    bool __EndIdleAction_k__BackingField; // 0x89
    char pad_8a[0x2];
    uint32_t __ActionHash_k__BackingField; // 0x8c
    chainsaw::ActionTarget* __ChildActionTarget_k__BackingField; // 0x90
    via::motion::Motion* __Motion_k__BackingField; // 0x98
    via::physics::RequestSetCollider* __RequestSetCollider_k__BackingField; // 0xa0
    chainsaw::HitPoint* __HitPoint_k__BackingField; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

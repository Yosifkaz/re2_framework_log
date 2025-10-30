#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_1_chainsaw::Ch1f8z0ChildBase_;
class chainsaw::HitController;
class chainsaw::ActionTarget;
class via::physics::RequestSetCollider;
class chainsaw::Ch1f8z0BodyUpdaterBase;
class via::motion::MotionFsm2;
class chainsaw::SequenceTrackUpdater;
class chainsaw::Ch1f8z0HeadUpdaterBase;
class via::motion::Motion;
class chainsaw::HitPoint;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ChildBase : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    System::Action_1_chainsaw::Ch1f8z0ChildBase_* FinishAction; // 0x50
    chainsaw::Ch1f8z0BodyUpdaterBase* __Ch1f8z0BodyUpdater_k__BackingField; // 0x58
    chainsaw::Ch1f8z0HeadUpdaterBase* __Ch1f8z0HeadUpdater_k__BackingField; // 0x60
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

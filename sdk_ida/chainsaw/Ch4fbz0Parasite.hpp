#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::Motion;
class chainsaw::SequenceTrackUpdater;
class via::motion::MotionFsm2;
class chainsaw::Ch4fbz0BodyUpdater;
class via::physics::RequestSetCollider;
class chainsaw::Ch4fbz0HeadUpdater;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0Parasite : public chainsaw::AppBehaviorBase {
public:
    chainsaw::Ch4fbz0BodyUpdater* __Ch4fbz0BodyUpdater_k__BackingField; // 0x50
    chainsaw::Ch4fbz0HeadUpdater* __Ch4fbz0HeadUpdater_k__BackingField; // 0x58
    via::motion::MotionFsm2* __MotionFsm_k__BackingField; // 0x60
    chainsaw::HitController* __HitController_k__BackingField; // 0x68
    chainsaw::HitController* __ParentHitController_k__BackingField; // 0x70
    chainsaw::SequenceTrackUpdater* __TrackUpdater_k__BackingField; // 0x78
    via::motion::Motion* __Motion_k__BackingField; // 0x80
    via::physics::RequestSetCollider* __RequestSetCollider_k__BackingField; // 0x88
    via::motion::Motion* _ParentMotion; // 0x90
}; // Size: 0x98
#pragma pack(pop)

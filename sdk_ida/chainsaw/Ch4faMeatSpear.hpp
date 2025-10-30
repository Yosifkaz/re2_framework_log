#pragma once
#include ".\AppBehaviorBase.hpp"
class via::physics::RequestSetCollider;
class chainsaw::Ch4faHeadUpdaterBase;
class chainsaw::Ch4faBodyUpdaterBase;
class chainsaw::SequenceTrackUpdater;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch4faMeatSpear : public chainsaw::AppBehaviorBase {
public:
    chainsaw::Ch4faHeadUpdaterBase* _HeadUpdater; // 0x50
    chainsaw::Ch4faBodyUpdaterBase* _BodyUpdater; // 0x58
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x60
    chainsaw::HitController* _HitController; // 0x68
    chainsaw::HitController* _ParentHitController; // 0x70
    via::physics::RequestSetCollider* _RequestSetCollider; // 0x78
}; // Size: 0x80
#pragma pack(pop)

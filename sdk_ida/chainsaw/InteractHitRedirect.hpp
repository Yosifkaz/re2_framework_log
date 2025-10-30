#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::InteractHolder;
class chainsaw::GimmickCore;
class System::Action_1_via::physics::CollisionInfo_;
#pragma pack(push, 1)
class chainsaw::InteractHitRedirect : public chainsaw::AppBehaviorBase {
public:
    chainsaw::InteractHolder* _InteractHolder_k__BackingField; // 0x50
    chainsaw::GimmickCore* _GimmickCore_k__BackingField; // 0x58
    System::Action_1_via::physics::CollisionInfo_* OnOverlapping; // 0x60
}; // Size: 0x68
#pragma pack(pop)

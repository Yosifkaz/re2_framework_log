#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GimmickCore;
class chainsaw::InteractHolder;
class System::Action_1_via::physics::CollisionInfo_;
#pragma pack(push, 1)
class chainsaw::InteractHitSpecifierRedirect : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _TargetGameObject; // 0x50
}; // Size: 0x80
#pragma pack(pop)

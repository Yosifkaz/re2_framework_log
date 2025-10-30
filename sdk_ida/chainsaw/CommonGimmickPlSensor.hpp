#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_1_chainsaw::PlayerBaseContext_;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::CommonGimmickPlSensor : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    System::Action_1_chainsaw::PlayerBaseContext_* onHit; // 0x50
    via::physics::Colliders* _Cols; // 0x58
}; // Size: 0x60
#pragma pack(pop)

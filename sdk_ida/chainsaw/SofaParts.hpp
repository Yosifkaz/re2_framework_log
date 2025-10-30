#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::HitController;
class via::dynamics::RigidBodySet;
class via::physics::Collider__;
class via::physics::Colliders;
class chainsaw::GmSofa;
class System::Action_1_chainsaw::HitController::DamageInfo_;
#pragma pack(push, 1)
class chainsaw::SofaParts : public chainsaw::AppBehaviorBase {
public:
    class RigidRoutineType__ {
    }; // Size: 0x0

    class RigidRoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HitController* _HitCtrl; // 0x50
    via::physics::Colliders* _Cols; // 0x58
    via::physics::Collider__* _Attacks; // 0x60
    via::dynamics::RigidBodySet* _RigidBody; // 0x68
    chainsaw::GmSofa* _Sofa; // 0x70
    bool _IsDisp; // 0x78
    bool _IsHide; // 0x79
    char pad_7a[0x6];
    System::Action_1_chainsaw::HitController::DamageInfo_* OnHit; // 0x80
    int32_t _RigidRoutine; // 0x88
    int32_t _Rno; // 0x8c
    uint32_t _RigidBodyHandle; // 0x90
    char pad_94[0x4];
}; // Size: 0x98
#pragma pack(pop)

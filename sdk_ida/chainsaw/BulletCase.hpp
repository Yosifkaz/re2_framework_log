#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
class chainsaw::SoundRigidBodyAppListBehavior;
class via::dynamics::RigidBodySet;
class EjectionPowerParam;
class System::Action;
#pragma pack(push, 1)
class chainsaw::BulletCase : public chainsaw::AppBehaviorBase {
public:
    class STATE__ {
    }; // Size: 0x0

    class STATE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _ObjectPoolEnable_k__BackingField; // 0x50
    char pad_51[0x7];
    via::dynamics::RigidBodySet* _RigidBody; // 0x58
    chainsaw::SoundRigidBodyAppListBehavior* SoundRigidBody; // 0x60
    int32_t _State; // 0x68
    char pad_6c[0x4];
    via::vec3 Force; // 0x70
    char pad_8c[0x4];
    chainsaw::Timer* LifeTimer; // 0x90
    char pad_98[0x8];
    via::vec3 EmitJointPos; // 0xa0
    char pad_bc[0x4];
    chainsaw::BulletCaseUserData::EjectionPowerParam* EmitParam; // 0xc0
    System::Action* ReleaseSelf; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)

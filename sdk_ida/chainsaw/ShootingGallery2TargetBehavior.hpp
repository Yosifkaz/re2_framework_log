#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ShootingGallery2Animator;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2TargetBehavior : public chainsaw::AppBehaviorBase {
public:
    class RigidOffset : public chainsaw::AppObjectBase {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x14];
    }; // Size: 0x40

    class StandType__ {
    }; // Size: 0x0

    class StandType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Stand; // 0x50
    char pad_54[0x4];
    chainsaw::ShootingGallery2Animator* _Anim; // 0x58
}; // Size: 0x60
#pragma pack(pop)

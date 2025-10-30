#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_2_via::GameObject_via::vec3_;
class chainsaw::HitController;
class chainsaw::ContextID;
class System::String;
class via::physics::Colliders;
class via::physics::Collider;
class via::Joint;
class chainsaw::GmCannonV2;
#pragma pack(push, 1)
class chainsaw::GimmickSubCannonBallV2 : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::AppObjectBase {
    public:
        via::vec3 Direction; // 0x10
        char pad_2c[0x4];
        System::Nullable_1_via::vec3_ Position; // 0x30
    }; // Size: 0x6c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Speed; // 0x50
    float _MaxDistance; // 0x54
    System::String* _BaseJointName; // 0x58
    int32_t _Routine; // 0x60
    int32_t _Rno; // 0x64
    chainsaw::HitController* _HitCtrl; // 0x68
    via::physics::Colliders* _Colliders; // 0x70
    via::physics::Collider* _BallAtkCol; // 0x78
    via::physics::Collider* _BlastAtkCol; // 0x80
    via::Joint* _BaseJoint; // 0x88
    via::vec3 _InitialPos; // 0x90
    char pad_ac[0x4];
    float _InsuranceDisSq; // 0xb0
    char pad_b4[0x4];
    chainsaw::GimmickSubCannonBallV2::Param* _Param; // 0xb8
    chainsaw::GmCannonV2* _Cannon; // 0xc0
    char pad_c8[0x8];
}; // Size: 0xd0
#pragma pack(pop)

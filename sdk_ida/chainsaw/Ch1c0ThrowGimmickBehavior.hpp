#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class via::GameObject;
class via::physics::RequestSetCollider;
class via::dynamics::RigidBodySet;
class chainsaw::GmBelongingsItem;
#pragma pack(push, 1)
class chainsaw::Ch1c0ThrowGimmickBehavior : public chainsaw::AppBehaviorBase {
public:
    class RigidThrowStartParam : public chainsaw::AppObjectBase {
    public:
        float _Speed; // 0x10
        float _MaxDistance; // 0x14
        float _Gravity; // 0x18
        float _CharaEffient; // 0x1c
    }; // Size: 0x20

    class ThrowStartParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 TargetPos; // 0x10
    }; // Size: 0x2c

    class ThrowPhase__ {
    }; // Size: 0x0

    class ThrowPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 TargetPosition; // 0x50
    char pad_6c[0x4];
    via::vec3 _StartPos; // 0x70
    char pad_8c[0x4];
    chainsaw::ContextID* _OwerID; // 0x90
    int32_t _CurrPhase; // 0x98
    int32_t _Rno; // 0x9c
    via::GameObject* Parent; // 0xa0
    via::physics::RequestSetCollider* _RequestSetCollider; // 0xa8
    via::dynamics::RigidBodySet* _RigidBodySet; // 0xb0
    chainsaw::GmBelongingsItem* _BelongingsItem; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)

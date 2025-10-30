#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::dynamics::RigidBodySet;
class chainsaw::GlStone;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0ThrowHouse : public chainsaw::AppBehaviorBase {
public:
    class GimmickMoveMode__ {
    }; // Size: 0x0

    class GimmickMoveMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _MoveMode_k__BackingField; // 0x50
    float _DeleteTimer_k__BackingField; // 0x54
    chainsaw::GlStone* _GlStoneComponent_k__BackingField; // 0x58
    via::dynamics::RigidBodySet* _BeforeRigidBody_k__BackingField; // 0x60
    via::dynamics::RigidBodySet* _AfterRigidBody_k__BackingField; // 0x68
    via::GameObject* _AttackObj_k__BackingField; // 0x70
}; // Size: 0x78
#pragma pack(pop)

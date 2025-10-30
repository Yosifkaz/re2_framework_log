#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch1f0z0MoveGimmickUserData;
class via::GameObject;
class chainsaw::GmWoodBox;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0MoveGimmick : public chainsaw::AppBehaviorBase {
public:
    class GimmickMoveMode__ {
    }; // Size: 0x0

    class GimmickMoveMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _MoveMode_k__BackingField; // 0x50
    int32_t _MoveLane_k__BackingField; // 0x54
    int32_t _NowPoint_k__BackingField; // 0x58
    char pad_5c[0x4];
    via::vec3 _Targetposition_k__BackingField; // 0x60
    char pad_7c[0x4];
    int32_t _StageID; // 0x80
    char pad_84[0x4];
    chainsaw::Ch1f0z0MoveGimmickUserData* _UserData; // 0x88
    float _DeleteTimer_k__BackingField; // 0x90
    char pad_94[0x4];
    chainsaw::GmWoodBox* _GmWoodBoxComponent_k__BackingField; // 0x98
    via::dynamics::RigidBodySet* _AfterRigidBody_k__BackingField; // 0xa0
    via::GameObject* _AttackObj_k__BackingField; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

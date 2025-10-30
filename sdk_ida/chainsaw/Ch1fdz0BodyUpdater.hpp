#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1f8z0BodyUpdaterBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Accessor_Ch1fdz0MFsmUserVariables;
class via::GameObject;
class chainsaw::Ch1fdz0BodyCostumeDriver;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::Ch1fdz0BodyUpdater : public chainsaw::Ch1f8z0BodyUpdaterBase {
public:
    class AttackPointMoveState__ {
    }; // Size: 0x0

    class AttackPointMoveState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x358
    chainsaw::Accessor_Ch1fdz0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x360
    chainsaw::Ch1fdz0BodyCostumeDriver* __CostumeDriver_k__BackingField; // 0x368
    via::GameObject* __EyeObj_k__BackingField; // 0x370
    int32_t _NowAttackPointMoveState; // 0x378
    char pad_37c[0x4];
    via::vec3 _AttackPoint; // 0x380
    char pad_39c[0x4];
    chainsaw::DampingVec3* _AttackPointMove; // 0x3a0
    char pad_3a8[0x8];
}; // Size: 0x3b0
#pragma pack(pop)

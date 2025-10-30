#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::FootLockDriver;
class chainsaw::CharacterBodyHitDriver;
class via::motion::Motion;
class via::render::Mesh;
class chainsaw::IkLeg2Unit;
class chainsaw::Accessor_Ch1f4z1MFsmUserVariables;
class via::motion::IkLookAt2;
class via::GameObject;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::Ch1f4z1BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class CCSType__ {
    }; // Size: 0x0

    class CCSType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WeakPointSkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    class CostumeKey : public via::clr::ManagedObject {
    }; // Size: 0x10

    via::render::Mesh* _BodyMesh_k__BackingField; // 0x330
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x338
    chainsaw::Accessor_Ch1f4z1MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x340
    via::motion::Motion* _FaceMotion_k__BackingField; // 0x348
    chainsaw::Accessor_Ch1f4z1MFsmUserVariables* _FaceMotionFsmHub_k__BackingField; // 0x350
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x358
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x360
    chainsaw::IkLeg2Unit* _IkLeg2Unit_k__BackingField; // 0x368
    via::GameObject* _WeakPointObj; // 0x370
    bool IsDeadEnd; // 0x378
    char pad_379[0x3];
    int32_t NowCCSType; // 0x37c
    float MoveSpeedRateMaxTime; // 0x380
    char pad_384[0x4];
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x388
}; // Size: 0x390
#pragma pack(pop)

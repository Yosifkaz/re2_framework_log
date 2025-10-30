#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::Accessor_Ch1f5z1MFsmUserVariables;
class via::motion::IkLookAt2;
class chainsaw::character::ch1f5z1::ThrowingShellSetting;
class via::physics::RequestSetCollider;
class chainsaw::ICh1f5z1ThrowingShell;
class System::Collections::Generic::List_1_chainsaw::Ch1f5z1BodyUpdater::BombShallWork_;
class chainsaw::CharacterBodyHitDriver;
class via::GameObject;
class via::motion::MotionFsm2;
class via::render::Mesh;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1f5z1BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class BombShallWork : public via::clr::ManagedObject {
    public:
        chainsaw::character::ch1f5z1::ThrowingShellSetting* _Setting_k__BackingField; // 0x10
        chainsaw::ICh1f5z1ThrowingShell* _Shell_k__BackingField; // 0x18
    }; // Size: 0x20

    class BombShallWork__ {
    }; // Size: 0x0

    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    chainsaw::Accessor_Ch1f5z1MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x338
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x340
    System::Guid _RootApplyEventId_k__BackingField; // 0x348
    bool _IsSetWeakBig_k__BackingField; // 0x368
    char pad_369[0x7];
    via::motion::MotionFsm2* _WeakMotionFsm_k__BackingField; // 0x370
    bool _IsEnableNextBeamForInterp; // 0x378
    char pad_379[0x7];
    via::vec3 _VecNextBeamForInterpDelta; // 0x380
    char pad_39c[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1f5z1BodyUpdater::BombShallWork_* ShellWorkList; // 0x3a0
    System::Collections::Generic::List_1_chainsaw::Ch1f5z1BodyUpdater::BombShallWork_* StickWorkList; // 0x3a8
    int32_t _SelectStickSet_k__BackingField; // 0x3b0
    bool _IsGenerateStickTwice_k__BackingField; // 0x3b4
    char pad_3b5[0x3];
    via::render::Mesh* _BodyMesh_k__BackingField; // 0x3b8
    via::render::Mesh* _FaceMesh_k__BackingField; // 0x3c0
    chainsaw::Accessor_Ch1f5z1MFsmUserVariables* _FaceMotionFsmHub_k__BackingField; // 0x3c8
    via::motion::Motion* _FaceMotion_k__BackingField; // 0x3d0
    via::GameObject* _AttackStanceTargetObject_k__BackingField; // 0x3d8
}; // Size: 0x3e0
#pragma pack(pop)

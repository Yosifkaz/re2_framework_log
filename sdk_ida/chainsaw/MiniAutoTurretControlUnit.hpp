#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class via::Joint;
class via::physics::Colliders;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::MiniAutoTurretControlUnit::CandidateRequest_;
class chainsaw::AsyncCastRay;
class System::Object;
class chainsaw::AsyncCastRay__;
class System::Collections::Generic::List_1_chainsaw::MiniAutoTurretControlUnit::AttackHistory_;
class chainsaw::GmMiniAutoTurretShellGenerator;
class chainsaw::GmMiniAutoTurret;
class System::Collections::Generic::List_1_chainsaw::MiniAutoTurretControlUnit::TargetContext_;
class via::render::Mesh;
class via::dynamics::RigidBodyMeshSet;
class chainsaw::SoundContainerApp;
class via::motion::Motion;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::MiniAutoTurretControlUnit : public chainsaw::AnimationControlUnit {
public:
    class TargetContext : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x10
        bool _IsHide_k__BackingField; // 0x18
        bool _IsLost_k__BackingField; // 0x19
        char pad_1a[0x6];
        via::vec3 _LastPosition_k__BackingField; // 0x20
        char pad_3c[0x4];
        int32_t PrevHitPoint; // 0x40
        char pad_44[0xc];
    }; // Size: 0x50

    class TargetContext__ {
    }; // Size: 0x0

    class CandidateRequest : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x10
        bool _Remove_k__BackingField; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class CandidateRequest__ {
    }; // Size: 0x0

    class AttackHistory : public chainsaw::AppObjectBase {
    public:
        System::Object* _Object_k__BackingField; // 0x10
        float _AttackTime_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class AttackHistory__ {
    }; // Size: 0x0

    class __c__DisplayClass84_0 {
    public:
        char pad_0[0x10];
        chainsaw::MiniAutoTurretControlUnit::CandidateRequest* req; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass86_0 {
    public:
        char pad_0[0x10];
        System::Object* attackObject; // 0x10
    }; // Size: 0x18

    class ActionMode__ {
    }; // Size: 0x0

    class ActionMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Joint* _YawingJoint; // 0x50
    via::Joint* _PitchingJoint; // 0x58
    via::Joint* _SensorJoint; // 0x60
    via::Joint* _MuzzleJoint; // 0x68
    via::Joint* _ExplosionJoint; // 0x70
    chainsaw::GmMiniAutoTurret* _Gimmick; // 0x78
    int32_t _Mode; // 0x80
    char pad_84[0x4];
    System::Collections::Generic::List_1_chainsaw::MiniAutoTurretControlUnit::TargetContext_* _CandidateTargets; // 0x88
    System::Collections::Generic::List_1_chainsaw::MiniAutoTurretControlUnit::CandidateRequest_* _CandidateRequests; // 0x90
    chainsaw::GmMiniAutoTurretShellGenerator* _ShellGen; // 0x98
    via::physics::Colliders* _Colliders; // 0xa0
    via::render::Mesh* _Mesh; // 0xa8
    via::dynamics::RigidBodyMeshSet* _RigidBodyMeshSet; // 0xb0
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
    chainsaw::MiniAutoTurretControlUnit::TargetContext* _CurrentTarget; // 0xc0
    float _CurrentYawingAngle; // 0xc8
    float _CurrentPitchingAngle; // 0xcc
    bool _ReverseYawing; // 0xd0
    char pad_d1[0x3];
    float _FireIntervalTimer; // 0xd4
    float _InterceptionElapsedTimer; // 0xd8
    float _FireElapsedTimer; // 0xdc
    float _FireSoundWaitTimer; // 0xe0
    char pad_e4[0xc];
    via::Quaternion _FireDeviationRot; // 0xf0
    int32_t _RemainingCapacity; // 0x110
    float _ReloadTimer; // 0x114
    chainsaw::SoundContainerApp* _SoundContainerApp; // 0x118
    uint32_t _RequestPlayLoopSound; // 0x120
    uint32_t _LastPlayLoopSound; // 0x124
    char pad_128[0x8];
    via::Quaternion _YawingLocalRotation; // 0x130
    chainsaw::AsyncCastRay* _MuzzleRayCast; // 0x150
    bool _IsReticleFitToTargetByRayCast; // 0x158
    char pad_159[0x3];
    float _PrevVerticalAddAngle; // 0x15c
    via::motion::Motion* _Motion; // 0x160
    via::effect::script::ObjectEffectManager* _Eff; // 0x168
    via::physics::Colliders* _Collders; // 0x170
    char pad_178[0x8];
}; // Size: 0x180
#pragma pack(pop)

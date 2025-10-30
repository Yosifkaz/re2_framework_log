#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\Arms.hpp"
class chainsaw::ShellGeneratorBase;
class chainsaw::SoundContainerApp;
class chainsaw::ScopeController;
class chainsaw::MotionController;
class chainsaw::MotionEventMediator;
class System::Collections::Generic::Queue_1_System::UInt32_;
class chainsaw::SequenceTrackUpdater;
class chainsaw::AsyncCastRays;
class chainsaw::WeaponStructureParam;
class chainsaw::AsyncCastSphere;
#pragma pack(push, 1)
class chainsaw::Gun : public chainsaw::Arms {
public:
    class CastRayKey__ {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class MotionBankTypeBit__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class CastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class MotionBankTypeBit : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObjectRef _ScopeCameraObject; // 0xd0
    bool _IsSightToEnemy_k__BackingField; // 0x100
    bool _IsHit_k__BackingField; // 0x101
    char pad_102[0x6];
    chainsaw::ShellGeneratorBase* _ShellGenerator_k__BackingField; // 0x108
    chainsaw::SoundContainerApp* _WwiseContainer_k__BackingField; // 0x110
    chainsaw::ScopeController* _ScopeController_k__BackingField; // 0x118
    chainsaw::MotionController* _MotionController_k__BackingField; // 0x120
    chainsaw::MotionEventMediator* _MotionEventMediator_k__BackingField; // 0x128
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x130
    bool _SwitchWeaponBankType_k__BackingField; // 0x138
    char pad_139[0x7];
    System::Nullable_1_via::vec3_ _RequestAimPosition_k__BackingField; // 0x140
    char pad_17c[0x4];
    System::Guid _TransitionEventId; // 0x180
    chainsaw::WeaponStructureParam* WeaponStructureParam; // 0x1a0
    float _AddReticleFitPoint; // 0x1a8
    char pad_1ac[0x4];
    System::Guid _VibrationTrackGuid; // 0x1b0
    chainsaw::AsyncCastSphere* _ScopeCheckCastSphere; // 0x1d0
    bool _ScopeCheckSphereCasted; // 0x1d8
    char pad_1d9[0x3];
    float _ScopeVisibilityRate; // 0x1dc
}; // Size: 0x1e0
#pragma pack(pop)

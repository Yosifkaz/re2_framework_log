#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::SuspensionBridgeController::WeightInfo_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::ValueTuple_2_via::vec3_via::Quaternion__;
class chainsaw::HitController;
class chainsaw::DampingVec3;
class chainsaw::SuspensionBridgeController;
class via::Joint;
class chainsaw::CombinedSinWave;
class chainsaw::DampingFloat;
class chainsaw::GimmickCore;
class Param;
class chainsaw::Timer;
class via::physics::RequestSetCollider;
class via::physics::SkinningMeshColliderSet;
class via::render::Mesh;
class via::effect::script::ObjectEffectManager;
class chainsaw::SoundBridgeContainer;
class chainsaw::SuspensionBridgeUserData;
class System::Collections::Generic::List_1_chainsaw::SuspensionBridgeController::JointInfo_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SuspensionBridgeController::JointInfo_14695981039346656037;
class System::Collections::Generic::List_1_chainsaw::SuspensionBridgeController::SwingInfo_;
class System::Collections::Generic::HashSet_1_chainsaw::SuspensionBridgeDetector_;
#pragma pack(push, 1)
class chainsaw::SuspensionBridgeController : public chainsaw::AppBehaviorBase {
public:
    class SwingRequest : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        System::Nullable_1_System::Single_ _OverrideTimeAttenuation; // 0x2c
        char pad_44[0x8];
    }; // Size: 0x4c

    class SwingRequest__ {
    }; // Size: 0x0

    class JointInfo : public chainsaw::AppObjectBase {
    public:
        float DefaultStance; // 0x10
        float MaxStance; // 0x14
        via::Joint* Joint; // 0x18
        chainsaw::DampingFloat* _Return; // 0x20
        chainsaw::DampingFloat* _Move; // 0x28
        chainsaw::DampingFloat* _Weight; // 0x30
        chainsaw::DampingFloat* _Tilt; // 0x38
        chainsaw::DampingVec3* _Wind; // 0x40
        float ImpactRate; // 0x48
        char pad_4c[0x4];
        chainsaw::SuspensionBridgeController* Owner; // 0x50
    }; // Size: 0x58

    class JointInfo__ {
    }; // Size: 0x0

    class SwingInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::SuspensionBridgeController::SwingRequest* _Param; // 0x10
        float _ElapsedSec; // 0x18
        float _TimeRate; // 0x1c
        float _Frequency; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class SwingInfo__ {
    }; // Size: 0x0

    class WeightInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class WeightInfo__ {
    }; // Size: 0x0

    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x50
    chainsaw::HitController* _HitController_k__BackingField; // 0x58
    via::physics::SkinningMeshColliderSet* _SkinningMeshCollider_k__BackingField; // 0x60
    chainsaw::GimmickCore* _Core_k__BackingField; // 0x68
    via::render::Mesh* _Mesh_k__BackingField; // 0x70
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x78
    chainsaw::SoundBridgeContainer* _SoundContainer_k__BackingField; // 0x80
    bool _HasInitialized_k__BackingField; // 0x88
    char pad_89[0x7];
    chainsaw::SuspensionBridgeUserData* _UserData; // 0x90
    via::GameObjectRef _ChainObject; // 0x98
    char pad_c8[0x8];
    bool _IsOnlyFlagBroken; // 0xd0
    char pad_d1[0x7];
    chainsaw::SuspensionBridgeController::JointInfo* _StartJoint; // 0xd8
    chainsaw::SuspensionBridgeController::JointInfo* _EndJoint; // 0xe0
    System::Collections::Generic::List_1_chainsaw::SuspensionBridgeController::JointInfo_* _Joints; // 0xe8
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SuspensionBridgeController::JointInfo_14695981039346656037* _JointDict; // 0xf0
    System::Collections::Generic::List_1_chainsaw::SuspensionBridgeController::SwingInfo_* _Swings; // 0xf8
    System::Collections::Generic::List_1_chainsaw::SuspensionBridgeController::WeightInfo_* _Weights; // 0x100
    System::Collections::Generic::HashSet_1_chainsaw::SuspensionBridgeDetector_* _Detectors; // 0x108
    via::vec3 _Wind; // 0x110
    char pad_12c[0x4];
    float _CurrentCombineSinWaveTime; // 0x130
    uint8_t _DamageCount; // 0x134
    bool _RequestBreak; // 0x135
    char pad_136[0x2];
    chainsaw::Timer* _Delay; // 0x138
    bool _Broken; // 0x140
    char pad_141[0x3];
    int32_t _ImpulseCount; // 0x144
    bool _InitialBroken; // 0x148
    char pad_149[0x7];
    System::Collections::Generic::Dictionary_2_System::UInt32_System::ValueTuple_2_via::vec3_via::Quaternion__* _LastTransformDict; // 0x150
    chainsaw::Timer* _BrokenTimer; // 0x158
    bool _ColPositionCashed; // 0x160
    char pad_161[0xf];
    via::vec3 _BrokenColStartPos; // 0x170
    char pad_18c[0x4];
    bool _PlayerIsDead; // 0x190
    char pad_191[0x7];
    chainsaw::CheckFlagSettings::Param* _CkForceInitBroken; // 0x198
}; // Size: 0x1a0
#pragma pack(pop)

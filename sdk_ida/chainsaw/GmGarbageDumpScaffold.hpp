#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class chainsaw::GmGarbageDumpScaffold;
class chainsaw::ContextID;
class via::Joint;
class chainsaw::GimmickContext;
class via::GameObject;
class chainsaw::CommonCurve;
class via::dynamics::RigidBodyMeshSet;
class chainsaw::GmHoldHandle;
class System::Collections::Generic::List_1_via::physics::Collider_;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
class chainsaw::AIMapEffectorApplier;
class via::navigation::AIMapEffector;
class chainsaw::MotionJackSupplier;
class System::Collections::Generic::List_1_chainsaw::CharacterContext_;
class chainsaw::CommonGimmickSensor;
class chainsaw::Ch1d4z0BodyUpdater;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::HitController;
class chainsaw::Ch1c0z2BodyUpdater;
#pragma pack(push, 1)
class chainsaw::GmGarbageDumpScaffold : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass82_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmGarbageDumpScaffold* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass83_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmGarbageDumpScaffold* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class JackType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno0_k__BackingField; // 0x94
    bool IsAutoFall; // 0x98
    char pad_99[0x7];
    chainsaw::CommonCurve* UpCurve; // 0xa0
    chainsaw::CommonCurve* DownCurve; // 0xa8
    via::vec3 Rotation; // 0xb0
    char pad_cc[0x4];
    bool _EternalReduce; // 0xd0
    char pad_d1[0x7];
    via::Joint* _Joint01; // 0xd8
    via::Joint* _Joint02; // 0xe0
    char pad_e8[0x8];
    via::vec3 _InitRotation01; // 0xf0
    char pad_10c[0x4];
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0x110
    via::physics::Colliders* _Colliders; // 0x118
    chainsaw::SoundContainerApp* _Snd; // 0x120
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0x128
    via::navigation::AIMapEffector* _NaviCut; // 0x130
    via::physics::Colliders* __SensorColliders_k__BackingField; // 0x138
    via::physics::Colliders* __TerrainColliders_k__BackingField; // 0x140
    System::Collections::Generic::List_1_via::physics::Collider_* _BlidgeTCols; // 0x148
    bool _IsSensor; // 0x150
    char pad_151[0x3];
    float _OldRate; // 0x154
    float _Counter; // 0x158
    char pad_15c[0x4];
    chainsaw::GmHoldHandle* _Handle; // 0x160
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x168
    float _DieCnt; // 0x170
    char pad_174[0x4];
    System::Collections::Generic::List_1_chainsaw::CharacterContext_* _FallTargetCharacter; // 0x178
    chainsaw::Ch1d4z0BodyUpdater* _ch1D4Z0BodyUpdater; // 0x180
    chainsaw::Ch1c0z2BodyUpdater* _ch1C0Z2BodyUpdater; // 0x188
    chainsaw::CommonGimmickSensor* _Sensor; // 0x190
    chainsaw::HitController* _HitController; // 0x198
    bool _IsUp; // 0x1a0
    char pad_1a1[0x7];
    System::Collections::Generic::List_1_via::GameObject_* _NearFallPositions; // 0x1a8
    bool _IsFailed; // 0x1b0
    char pad_1b1[0x7];
    via::dynamics::RigidBodyMeshSet* _RigidBodyMesh; // 0x1b8
}; // Size: 0x1c0
#pragma pack(pop)

#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\GmWoodBoxBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Object;
class System::String;
class via::physics::Colliders;
class chainsaw::HitController;
class via::GameObject;
class via::physics::Collider;
class via::dynamics::RigidBodySet;
class via::dynamics::RigidBodyMeshSet;
class Param;
class chainsaw::GmAlwaysRigid;
class chainsaw::AIMapEffectorApplier;
class via::navigation::AIMapEffector;
class System::Collections::Generic::List_1_chainsaw::GmPhasedWoodBox::AttackHistory_;
#pragma pack(push, 1)
class chainsaw::GmPhasedWoodBox : public chainsaw::GmWoodBoxBase {
public:
    class DamagePhaseSetting : public chainsaw::AppObjectBase {
    public:
        System::String* _PhaseName; // 0x10
        System::String* _TriggerKey; // 0x18
        System::String* _CheckFlagTriggerKey; // 0x20
        int32_t _HitPoint; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class DamagePhaseSubset : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmPhasedWoodBox::DamagePhaseSetting* _Setting_k__BackingField; // 0x10
        via::GameObject* _GameObject_k__BackingField; // 0x18
        via::physics::Colliders* _Colliders_k__BackingField; // 0x20
        via::physics::Collider* _TerrainCollider_k__BackingField; // 0x28
        via::physics::Collider* _DamageCollider_k__BackingField; // 0x30
        via::physics::Collider* _SensorCollider_k__BackingField; // 0x38
        chainsaw::HitController* _HitController_k__BackingField; // 0x40
        via::dynamics::RigidBodySet* _RigidBodySet_k__BackingField; // 0x48
        via::dynamics::RigidBodyMeshSet* _RigidBodyMeshSet_k__BackingField; // 0x50
        chainsaw::CheckFlagSettings::Param* _CheckFlagSettingParam_k__BackingField; // 0x58
        System::Nullable_1_System::Boolean_ _RequestEnableDraw; // 0x60
        char pad_72[0x4];
    }; // Size: 0x76

    class DamagePhaseSubset__ {
    }; // Size: 0x0

    class DamagePhaseSetting__ {
    }; // Size: 0x0

    class AttackHistory : public chainsaw::AppObjectBase {
    public:
        System::Object* _Object_k__BackingField; // 0x10
        float _AttackTime_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class AttackHistory__ {
    }; // Size: 0x0

    class __c__DisplayClass76_0 {
    public:
        char pad_0[0x10];
        System::Object* attackObject; // 0x10
    }; // Size: 0x18

    int32_t _TotalHitPoint_k__BackingField; // 0x130
    char pad_134[0x4];
    via::GameObject* _ObjAfter; // 0x138
    chainsaw::GmAlwaysRigid* _TypeA; // 0x140
    chainsaw::GmWoodBoxBase* _UnderFragile; // 0x148
    via::GameObject* _Parent; // 0x150
    chainsaw::GmPhasedWoodBox::DamagePhaseSubset__* _DamagePhaseSubsets; // 0x158
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0x160
    bool IsInvalidate; // 0x168
    char pad_169[0x3];
    float RigidTime; // 0x16c
    float RigidTimeCounter; // 0x170
    float RigidBodyMaxMass; // 0x174
    bool IsGenerateRandomItem; // 0x178
    char pad_179[0x7];
    via::navigation::AIMapEffector* _NaviCut; // 0x180
    bool BeforeNavi; // 0x188
    bool AfterNavi; // 0x189
    char pad_18a[0x2];
    int32_t _BreakLevel; // 0x18c
    float _StartRigidDistance; // 0x190
    char pad_194[0x4];
    chainsaw::GmPhasedWoodBox::DamagePhaseSetting__* _DamagePhaseSettings; // 0x198
    float _SecondsToDelayCollisionSwitching; // 0x1a0
    bool _OnCh1b7BreakVib; // 0x1a4
    bool _IsStatics; // 0x1a5
    bool IsAnyoneCloseToGmWoodBox; // 0x1a6
    char pad_1a7[0x1];
    int32_t _CurrentHitPoint; // 0x1a8
    int32_t _CurrentPhase; // 0x1ac
    System::Collections::Generic::List_1_chainsaw::GmPhasedWoodBox::AttackHistory_* _AttackHistories; // 0x1b0
    float _ColliderDelayChangeTimer; // 0x1b8
    char pad_1bc[0x4];
}; // Size: 0x1c0
#pragma pack(pop)

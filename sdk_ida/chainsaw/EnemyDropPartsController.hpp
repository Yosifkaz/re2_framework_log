#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
class chainsaw::Timer;
class via::GameObject;
class via::dynamics::RigidBodySet;
class System::Collections::Generic::HashSet_1_System::Int32_;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::EnemyDropPartsController : public chainsaw::AppBehaviorBase {
public:
    class ForceInfo : public via::clr::ManagedObject {
    public:
        via::vec3 HitPos; // 0x10
        char pad_2c[0x4];
        System::Nullable_1_System::Single_ AngleRand; // 0x30
    }; // Size: 0x48

    class StateType__ {
    }; // Size: 0x0

    class DynamicsState__ {
    }; // Size: 0x0

    class c0ArmType__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class c0ArmType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DynamicsState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _OriginalOwner_k__BackingField; // 0x50
    bool _DisableConstJoint_k__BackingField; // 0x58
    bool _ConstedParentJoint_k__BackingField; // 0x59
    char pad_5a[0x2];
    int32_t _PartsID_k__BackingField; // 0x5c
    int32_t _State_k__BackingField; // 0x60
    char pad_64[0x4];
    chainsaw::EnemyDropPartsController::ForceInfo* _Force_k__BackingField; // 0x68
    via::Joint* BaseJoint; // 0x70
    char pad_78[0x8];
    via::vec3 BaseJointPos; // 0x80
    char pad_9c[0x4];
    System::Collections::Generic::HashSet_1_System::Int32_* DisableRigidBodyStateList; // 0xa0
    bool _ContactGimmick_k__BackingField; // 0xa8
    char pad_a9[0x7];
    System::Nullable_1_via::vec3_ _LastContactGimmickPosition_k__BackingField; // 0xb0
    char pad_ec[0x4];
    bool IsSetuped; // 0xf0
    char pad_f1[0xf];
}; // Size: 0x100
#pragma pack(pop)

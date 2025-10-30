#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
class via::GameObject;
class chainsaw::DampingFloat;
class via::physics::CharacterController;
class ChildCharacterControllerCapsuleParam;
class chainsaw::DampingVec3;
class chainsaw::DampingQuat;
class chainsaw::CharacterContext;
class chainsaw::AsyncCastSphere;
class chainsaw::DampingParam;
class chainsaw::MotionEventMediator;
class SphereParam;
class via::physics::RequestSetCollider;
class chainsaw::CharacterControllerSupporterUserData;
class CapsuleParam;
class via::physics::CollisionFilterResourceHolder;
class System::Collections::Generic::List_1_chainsaw::CharacterControllerSupporter::RequestParam_;
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::CharacterControllerSupporter : public chainsaw::AppBehaviorBase {
public:
    class ChildCharacterController : public via::clr::ManagedObject {
    public:
        via::GameObject* _ChildGameObject_k__BackingField; // 0x10
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x18
        via::physics::CharacterController* _CharacterController_k__BackingField; // 0x20
        via::physics::CharacterController* _OwnerCharacterController_k__BackingField; // 0x28
        via::vec3 _DifferencePos_k__BackingField; // 0x30
        char pad_4c[0x4];
        chainsaw::DampingFloat* _Height_k__BackingField; // 0x50
        chainsaw::DampingVec3* _OffsetPosition_k__BackingField; // 0x58
        chainsaw::DampingQuat* _OffsetLocalRotation_k__BackingField; // 0x60
        via::Joint* _FollowJoint_k__BackingField; // 0x68
        bool _IsCorrection_k__BackingField; // 0x70
        bool _EnableWarpEachFrame_k__BackingField; // 0x71
        char pad_72[0xe];
    }; // Size: 0x80

    class ShapeParamBase : public via::clr::ManagedObject {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x18
        via::Joint* _ConstJoint_k__BackingField; // 0x20
        float _Radius_k__BackingField; // 0x28
        int32_t _OffsetType_k__BackingField; // 0x2c
        via::vec3 _Offset_k__BackingField; // 0x30
        char pad_4c[0x4];
        via::vec3 _StairOffset_k__BackingField; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class CupsuleParam : public chainsaw::CharacterControllerSupporter::ShapeParamBase {
    public:
        float _Height_k__BackingField; // 0x70
    }; // Size: 0x74

    class SphereParam : public chainsaw::CharacterControllerSupporter::ShapeParamBase {
    }; // Size: 0x70

    class RequestParam : public via::clr::ManagedObject {
    public:
        uint32_t _Key_k__BackingField; // 0x10
        uint32_t _Priority_k__BackingField; // 0x14
        bool _Immediate_k__BackingField; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class RequestParam__ {
    }; // Size: 0x0

    class __c__DisplayClass100_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterControllerSupporter::RequestParam* requestParam; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass98_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterControllerSupporter::RequestParam* request; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass99_0 {
    public:
        char pad_0[0x10];
        uint32_t keyHash; // 0x10
    }; // Size: 0x14

    class OffsetType__ {
    }; // Size: 0x0

    class AdjustCollisonFilterType__ {
    }; // Size: 0x0

    class AdjustCollisonFilterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OffsetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x50
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x58
    chainsaw::CharacterControllerSupporter::ChildCharacterController* _ChildCharacterControllerInfo_k__BackingField; // 0x60
    chainsaw::CharacterControllerSupporterUserData* _UserData; // 0x68
    bool _EnableCharacterController; // 0x70
    char pad_71[0x7];
    chainsaw::CharacterControllerSupporter::CupsuleParam* _Shape; // 0x78
    chainsaw::DampingFloat* _Radius; // 0x80
    chainsaw::DampingFloat* _Height; // 0x88
    chainsaw::DampingVec3* _LocalPosition; // 0x90
    chainsaw::CharacterControllerSupporter::SphereParam* _AdjustShape; // 0x98
    chainsaw::DampingFloat* _AdjustRadius; // 0xa0
    chainsaw::DampingVec3* _AdjustWorldPosition; // 0xa8
    float _OffsetEdgeWidth; // 0xb0
    via::Range _EnableNormalAngle; // 0xb4
    char pad_cc[0x4];
    via::physics::CollisionFilterResourceHolder* _CurrentFilterResource; // 0xd0
    via::physics::CollisionFilterResourceHolder* _OldFilterResource; // 0xd8
    bool _IsUpdateShape; // 0xe0
    bool _UseAdjustShape; // 0xe1
    char pad_e2[0x2];
    int32_t _CurrentAdjustCollisionFilterType; // 0xe4
    chainsaw::DampingFloat* _AdjustSpeed; // 0xe8
    System::Collections::Generic::List_1_chainsaw::CharacterControllerSupporter::RequestParam_* _RequestList; // 0xf0
    chainsaw::AsyncCastSphere* _AdjustCastSphere; // 0xf8
    uint32_t _ReserveChildCharacterControllerParamName; // 0x100
    char pad_104[0x4];
    chainsaw::GroundAdsorber* _GroundAdsorber; // 0x108
    uint32_t _CurrentChildCharacterControllerHash; // 0x110
    bool __EnableChildCharacterControllerRequest_k__BackingField; // 0x114
    bool _IsRestorationCorrection; // 0x115
    bool _IsSettedRestorationDampingParam; // 0x116
    char pad_117[0x9];
    via::vec3 _RestorationPosition; // 0x120
    bool _IsChildRequestedFromAction_k__BackingField; // 0x13c
    char pad_13d[0x3];
    uint32_t _IsChildRequestCountFronAction_k__BackingField; // 0x140
    bool MoveChildPosAtMotionUpdated; // 0x144
    char pad_145[0x3];
    chainsaw::MotionEventMediator* _MotionEventMediator; // 0x148
    System::Guid _MotionEventGuid; // 0x150
}; // Size: 0x170
#pragma pack(pop)

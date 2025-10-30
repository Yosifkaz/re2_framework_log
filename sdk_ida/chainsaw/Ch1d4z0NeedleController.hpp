#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::Ch1d4z0NeedleController::NeedleType_chainsaw::Ch1d4z02237224940658379950;
class chainsaw::Ch1d4z0BodyUpdater;
class via::render::Mesh;
class System::UInt32__;
class via::GameObject;
class System::Action_3_chainsaw::Ch1d4z0NeedleController::NeedleJointInfo_chainsaw::Ch1d4z0NeedleController::Ne4380957738181751065;
class System::ValueTuple_2__System::UInt32__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null_10355821828910233502;
class via::motion::Motion;
class chainsaw::SequenceTrackUpdater;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0NeedleController : public chainsaw::AppObjectBase {
public:
    class NeedleJointSetting : public chainsaw::AppObjectBase {
    public:
        uint32_t _Type_k__BackingField; // 0x10
        int32_t _ShapeIndex_k__BackingField; // 0x14
        float _JointScale_k__BackingField; // 0x18
        float _BaseScale_k__BackingField; // 0x1c
        System::UInt32__* NeedleColliderNames; // 0x20
    }; // Size: 0x28

    class NeedleJointSetting__ {
    }; // Size: 0x0

    class NeedleJointInfo : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        System::Action_3_chainsaw::Ch1d4z0NeedleController::NeedleJointInfo_chainsaw::Ch1d4z0NeedleController::Ne4380957738181751065* OnChangeStatus; // 0x10
        uint32_t _Type_k__BackingField; // 0x18
        int32_t _Status_k__BackingField; // 0x1c
        float _Scale_k__BackingField; // 0x20
        float _PrevScale_k__BackingField; // 0x24
        float _JointScale_k__BackingField; // 0x28
        float _BaseScale_k__BackingField; // 0x2c
        System::Nullable_1_System::Single_ _TargetScale_k__BackingField; // 0x30
        System::ValueTuple_2__System::UInt32__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null_10355821828910233502* _ColliderSettings_k__BackingField; // 0x48
        bool _SoundMark_k__BackingField; // 0x50
        char pad_51[0x3];
        int32_t _ShapeIndex_k__BackingField; // 0x54
    }; // Size: 0x58

    class NeedleType__ {
    }; // Size: 0x0

    class NeedleJointInfo__ {
    }; // Size: 0x0

    class NeedleTypeEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    class NeedleShapeIndex__ {
    }; // Size: 0x0

    class NeedleStatus__ {
    }; // Size: 0x0

    class NeedleShapeIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NeedleStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NeedleType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enabled_k__BackingField; // 0x10
    bool _EnabledSound_k__BackingField; // 0x11
    char pad_12[0x6];
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x18
    chainsaw::Ch1d4z0BodyUpdater* _OwnerBody_k__BackingField; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::Ch1d4z0NeedleController::NeedleType_chainsaw::Ch1d4z02237224940658379950* _NeedleJointDic_k__BackingField; // 0x28
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x30
    via::motion::Motion* _Motion_k__BackingField; // 0x38
    via::render::Mesh* _Mesh_k__BackingField; // 0x40
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x48
    System::Guid _TrackTaskID_k__BackingField; // 0x50
}; // Size: 0x70
#pragma pack(pop)

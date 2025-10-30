#pragma once
#include "..\System\Guid.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GimmickContext.hpp"
#include "..\System\ValueType.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::GimmickUtillity::RigidPart_;
class via::GameObject;
class via::dynamics::RigidBodySet;
class CameraBase;
class chainsaw::CharacterBodyUpdater;
class chainsaw::GmBase;
class chainsaw::SequenceTrackUpdater;
class chainsaw::ContextID;
class System::Action;
class via::physics::Colliders;
class Option;
class System::Action_1_chainsaw::ClapperboardMediator::PlayWork::EndParam_;
#pragma pack(push, 1)
class chainsaw::GimmickUtillity : public via::clr::ManagedObject {
public:
    class RigidPart : public System::ValueType {
    public:
        double X; // 0x10
        double Y; // 0x18
        double Z; // 0x20
        char pad_28[0x8];
        via::Quaternion Rotation; // 0x30
    }; // Size: 0x50

    class RigidPart__ {
    }; // Size: 0x0

    class RigidPartsSaveData : public chainsaw::GimmickContext::AccessoryData {
    public:
        System::Collections::Generic::List_1_chainsaw::GimmickUtillity::RigidPart_* RigidParts; // 0x10
    }; // Size: 0x18

    class Coord : public chainsaw::AppObjectBase {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x14];
    }; // Size: 0x40

    class Coord__ {
    }; // Size: 0x0

    class RigidBodyWork : public chainsaw::AppObjectBase {
    public:
        via::dynamics::RigidBodySet* _Rigid; // 0x10
        uint32_t _Handle; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBase* gm; // 0x10
        via::GameObject* actor; // 0x18
        System::Guid seq_handle_set; // 0x20
        char pad_40[0x8];
        chainsaw::CharacterBodyUpdater* body_updator; // 0x48
        char pad_50[0x8];
    }; // Size: 0x58

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        via::GameObject* parent; // 0x18
        chainsaw::ContextID* gmid; // 0x20
        System::Action* on_applied; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        via::physics::Colliders* cols; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass78_0 {
    public:
        char pad_0[0x10];
        chainsaw::ClapperboardMediator::Option* option; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::ContextID* cam_id; // 0x20
        chainsaw::ClapperboardMediator::CameraBase* camera; // 0x28
        int32_t screen; // 0x30
        char pad_34[0x4];
        System::Action_1_chainsaw::ClapperboardMediator::PlayWork::EndParam_* __9__1; // 0x38
    }; // Size: 0x40

    class WeaponHandType__ {
    }; // Size: 0x0

    class WeaponHandType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AnimationControlUnit.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DampingParam;
class chainsaw::Ch4fez0BodyUpdater;
class via::GameObject;
class via::Joint;
class chainsaw::NameHash;
class chainsaw::DampingFloat;
class System::Collections::Generic::List_1_chainsaw::Ch4fez0JointControlUnit::JointController::Unit_;
class chainsaw::Ch4fez0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4fez0JointControlUnit : public chainsaw::AnimationControlUnit {
public:
    class JointControllerBase : public chainsaw::AppObjectBase {
    public:
        class BlendRateInfo : public via::clr::ManagedObject {
        public:
            float _Current_k__BackingField; // 0x10
            float _Target_k__BackingField; // 0x14
            float Start; // 0x18
            float Timer; // 0x1c
            float Time; // 0x20
        }; // Size: 0x24

        chainsaw::Ch4fez0JointControlUnit::JointControllerBase::BlendRateInfo* _BlendRateInfo; // 0x10
    }; // Size: 0x18

    class JointSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _JointName; // 0x10
        chainsaw::DampingParam* _DampingParam; // 0x18
        float _ApplyRate; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class JointController : public chainsaw::Ch4fez0JointControlUnit::JointControllerBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
        public:
            chainsaw::DampingFloat* _AngleYaw_k__BackingField; // 0x10
            chainsaw::DampingFloat* _AnglePitch_k__BackingField; // 0x18
            chainsaw::Ch4fez0JointControlUnit::JointSetting* _Settings_k__BackingField; // 0x20
            via::Joint* _Joint_k__BackingField; // 0x28
        }; // Size: 0x30

        class Unit__ {
        }; // Size: 0x0

        via::GameObject* _Owner_k__BackingField; // 0x18
        via::vec3 _TargetPos_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::Range _LimitAngleYaw_k__BackingField; // 0x40
        char pad_58[0x8];
    }; // Size: 0x60

    class JointSetting__ {
    }; // Size: 0x0

    class JointSettingData : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _BaseJointName; // 0x10
        chainsaw::Ch4fez0JointControlUnit::JointSetting__* _JointSettings; // 0x18
        via::Range _LimitAngleYaw; // 0x20
        char pad_38[0x8];
    }; // Size: 0x40

    class ControlType__ {
    }; // Size: 0x0

    class ControlType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4fez0JointControlUnit::JointController* _LeftHand_k__BackingField; // 0x50
    via::Joint* LeftHandTargetJoint; // 0x58
    chainsaw::Ch4fez0BodyUpdater* Body; // 0x60
    chainsaw::Ch4fez0HeadUpdater* Head; // 0x68
}; // Size: 0x70
#pragma pack(pop)

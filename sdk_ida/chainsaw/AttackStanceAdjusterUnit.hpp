#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::HumanRetargetUnit;
class via::GameObject;
class via::Joint;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::AttackStanceAdjusterUnit::JointControl_;
class JointSetting;
class chainsaw::DampingVec3;
class chainsaw::CharacterHeadUpdater;
class via::render::VolumeOccludee;
#pragma pack(push, 1)
class chainsaw::AttackStanceAdjusterUnit : public chainsaw::AnimationControlUnit {
public:
    class JointControl : public via::clr::ManagedObject {
    public:
        uint32_t _JointHash_k__BackingField; // 0x10
        float _MaxRad_k__BackingField; // 0x14
        float _MinRad_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::Joint* _Joint_k__BackingField; // 0x20
        bool _Finish_k__BackingField; // 0x28
        char pad_29[0x3];
        float _CurrentRad_k__BackingField; // 0x2c
        float _CurrentRate_k__BackingField; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class JointControl__ {
    }; // Size: 0x0

    class ParameterController : public via::clr::ManagedObject {
    public:
        float _FrameCounter; // 0x10
        float _ActiveFrameRate_k__BackingField; // 0x14
        bool _PastActive; // 0x18
        char pad_19[0x3];
        float OnFrame; // 0x1c
        float OffFrame; // 0x20
        char pad_24[0x4];
        System::Action* OnUpdateActiveCallback; // 0x28
        System::Action* OnUpdateInactiveCallback; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass66_0 {
    public:
        char pad_0[0x10];
        chainsaw::AttackStanceAdjusterUnitUserData::JointSetting* setting; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass67_0 {
    public:
        char pad_0[0x10];
        chainsaw::AttackStanceAdjusterUnitUserData::JointSetting* setting; // 0x10
    }; // Size: 0x18

    float JointControlRateThreshold; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::AttackStanceAdjusterUnit::JointControl_* _JointControlList_k__BackingField; // 0x58
    System::Collections::Generic::List_1_chainsaw::AttackStanceAdjusterUnit::JointControl_* _YawJointControlList_k__BackingField; // 0x60
    via::GameObject* TargetGameObject; // 0x68
    chainsaw::CharacterHeadUpdater* HeadUpdater; // 0x70
    chainsaw::AttackStanceAdjusterUnit::ParameterController* _PitchParamControl; // 0x78
    chainsaw::AttackStanceAdjusterUnit::ParameterController* _YawParamControl; // 0x80
    chainsaw::HumanRetargetUnit* _HumanRetargetUnit; // 0x88
    float _SequencePlusRate; // 0x90
    float _SequenceMinusRate; // 0x94
    float _SequenceYawRate; // 0x98
    char pad_9c[0x4];
    via::render::VolumeOccludee* _VolumeOccludee; // 0xa0
    System::Guid _TrackGuid; // 0xa8
    via::Joint* _SelfLookJoint; // 0xc8
    via::vec3 _TargetJointPos; // 0xd0
    float _PitchOnFrame; // 0xec
    float _PitchOffFrame; // 0xf0
    float _YawAdjustmentRate; // 0xf4
    float _YawBlindPointTheshold; // 0xf8
    float _CurrentYawAdjustmentRate; // 0xfc
    float _YawOnFrame; // 0x100
    float _YawOffFrame; // 0x104
    chainsaw::DampingVec3* _TargetPosition; // 0x108
}; // Size: 0x110
#pragma pack(pop)

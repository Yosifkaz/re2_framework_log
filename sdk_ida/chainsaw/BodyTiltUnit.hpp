#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
class TiltInfo;
class via::GameObject;
class via::Joint;
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerBaseContext;
class TiltJointInfo;
class System::Collections::Generic::List_1_chainsaw::BodyTiltUnit::TiltJointProcess_;
#pragma pack(push, 1)
class chainsaw::BodyTiltUnit : public chainsaw::AnimationControlUnit {
public:
    class TiltJointProcess : public chainsaw::AppObjectBase {
    public:
        via::Joint* TiltJoint; // 0x10
        float ZRotationOW; // 0x18
        float XRotationOW; // 0x1c
        bool RotationUpdate; // 0x20
        bool Setuped; // 0x21
        char pad_22[0x6];
        via::GameObject* Owner; // 0x28
        bool Enableinterpolate; // 0x30
        char pad_31[0x3];
        float InterpolateRate; // 0x34
        float StartXRotationAngle; // 0x38
        float StartZRotationAngle; // 0x3c
        chainsaw::BodyTiltUnitUserData::TiltJointInfo* JointInfo; // 0x40
        float PreZRotationOW; // 0x48
        float PreXRotationOW; // 0x4c
        via::vec3 _CurrentAngle_k__BackingField; // 0x50
        char pad_6c[0x4];
        via::vec3 StateChangeStartAngle; // 0x70
        char pad_8c[0x4];
    }; // Size: 0x90

    class TiltJointProcess__ {
    }; // Size: 0x0

    class TiltJointController : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::BodyTiltUnit::TiltJointProcess_* _TiltJointProcessList_k__BackingField; // 0x10
        chainsaw::BodyTiltUnitUserData::TiltInfo* _TiltInfo_k__BackingField; // 0x18
        bool _IsSetuped_k__BackingField; // 0x20
        char pad_21[0x3];
        float _StateScale_k__BackingField; // 0x24
    }; // Size: 0x28

    chainsaw::BodyTiltUnit::TiltJointController* groundTiltJointController; // 0x50
    chainsaw::BodyTiltUnit::TiltJointController* waterTiltJointController; // 0x58
    bool IsWaterIn; // 0x60
    char pad_61[0x7];
    chainsaw::PlayerBaseContext* PlayerContext; // 0x68
    chainsaw::PlayerBodyUpdater* PlayerBody; // 0x70
}; // Size: 0x78
#pragma pack(pop)

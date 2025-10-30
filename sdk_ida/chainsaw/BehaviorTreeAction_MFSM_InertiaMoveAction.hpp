#pragma once
#include ".\SequenceController.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Timer;
class System::Collections::Generic::LinkedList_1_via::vec3_;
class chainsaw::InertiaMoveController;
class System::String;
class System::Boolean__;
class chainsaw::InertiaMoveUserData;
class chainsaw::DampingFloat;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_InertiaMoveAction : public chainsaw::BehaviorTreeActionBase {
public:
    class ExpDampSmoothing : public via::clr::ManagedObject {
    public:
        float Damping; // 0x10
        float _currentPos_k__BackingField; // 0x14
        float _velocity_k__BackingField; // 0x18
    }; // Size: 0x1c

    class ExpDampSmoothing__ {
    }; // Size: 0x0

    class BankControlTrack : public chainsaw::SequenceController::BaseTracks {
    public:
        float R_Thigh; // 0x20
        float L_Thigh; // 0x24
    }; // Size: 0x28

    class HumanJoint : public via::clr::ManagedObject {
    public:
        class Hash : public via::clr::ManagedObject {
        }; // Size: 0x10

    }; // Size: 0x10

    chainsaw::InertiaMoveController* _InertiaMoveController_k__BackingField; // 0x20
    System::String* UserDataKeyName; // 0x28
    chainsaw::InertiaMoveUserData* _UserData_k__BackingField; // 0x30
    float _WeightTimer; // 0x38
    char pad_3c[0x4];
    via::vec3 _OldPos; // 0x40
    char pad_5c[0x4];
    System::Collections::Generic::LinkedList_1_via::vec3_* _InertiaVector; // 0x60
    float _Stability; // 0x68
    char pad_6c[0x4];
    chainsaw::DampingFloat* _DampStability; // 0x70
    chainsaw::Timer* _StabilizeTimer; // 0x78
    float _SuppressionRate; // 0x80
    char pad_84[0x4];
    chainsaw::Timer* _SuppressionTimer; // 0x88
    float _ZRotationQuantity; // 0x90
    float _ZRotationAngle; // 0x94
    float _ZLastLerpAngle; // 0x98
    float _ZLastLerpRate; // 0x9c
    bool _EnableZInterpolate; // 0xa0
    char pad_a1[0x3];
    float _XRotationQuantity; // 0xa4
    float _XRotationAngle; // 0xa8
    float _XLastLerpAngle; // 0xac
    float _XLastLerpRate; // 0xb0
    bool _EnableXInterpolate; // 0xb4
    char pad_b5[0x3];
    System::Single__* _OldAngle; // 0xb8
    System::Single__* _LerpSpeed; // 0xc0
    System::Single__* _UpperArmBlendRate; // 0xc8
    System::Boolean__* _IsArmDelay; // 0xd0
    bool _BReset; // 0xd8
    char pad_d9[0x7];
    chainsaw::BehaviorTreeAction_MFSM_InertiaMoveAction::ExpDampSmoothing__* _Smoothing; // 0xe0
    chainsaw::BehaviorTreeAction_MFSM_InertiaMoveAction::ExpDampSmoothing__* _ArmSmoothing; // 0xe8
    System::Guid _TrackGuid; // 0xf0
}; // Size: 0x110
#pragma pack(pop)

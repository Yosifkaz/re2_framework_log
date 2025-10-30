#pragma once
#include "..\System\Nullable_1_via\mat4_.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class via::GameObject;
class via::motion::IkLeg2;
class System::String;
class System::String__;
class chainsaw::IkHumanRetarget;
class via::Joint__;
#pragma pack(push, 1)
class chainsaw::IkHumanRetargetSolver : public via::clr::ManagedObject {
public:
    class RetargetSequenceData : public via::clr::ManagedObject {
    public:
        bool _Active_k__BackingField; // 0x10
        bool _IsMirror; // 0x11
        char pad_12[0x2];
        int32_t _ConstTargetIndex_k__BackingField; // 0x14
        System::String* _ConstJointNames; // 0x18
        System::String__* _ConstJointNamesArray; // 0x20
        int32_t _ConstJointNameIndex_k__BackingField; // 0x28
        float _AnimationCurve_k__BackingField; // 0x2c
    }; // Size: 0x30

    class IkSolverBase : public via::clr::ManagedObject {
    public:
        bool _Enabled_k__BackingField; // 0x10
        char pad_11[0x3];
        int32_t _Target_k__BackingField; // 0x14
        via::GameObject* _ApplyGameObject_k__BackingField; // 0x18
        int32_t _SolverIndex_k__BackingField; // 0x20
        char pad_24[0xc];
        System::Nullable_1_via::mat4_ _EffectorWorldMatrix_k__BackingField; // 0x30
    }; // Size: 0xa0

    class SolverData : public via::clr::ManagedObject {
    }; // Size: 0x10

    class IkSolverBase__ {
    }; // Size: 0x0

    class HandSolverData : public chainsaw::IkHumanRetargetSolver::SolverData {
    public:
        System::String* _ApplyJointName; // 0x10
        bool _IsLeftHand; // 0x18
        char pad_19[0x3];
        float _ReachLimit; // 0x1c
        float _FadeoutRate; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class AdjustHipSolverData : public chainsaw::IkHumanRetargetSolver::SolverData {
    public:
        class AdjustmentMode__ {
        }; // Size: 0x0

        class AdjustmentMode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Mode; // 0x10
        char pad_14[0x4];
        System::String* _CalcJointName; // 0x18
        System::String* _AdjustJointName; // 0x20
        System::String__* _TiltCheckJointName; // 0x28
        float _TiltBorderAngle; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class ParasiteSolverData : public chainsaw::IkHumanRetargetSolver::SolverData {
    public:
        System::String* _ApplyJointName; // 0x10
        bool _IsLeftHand; // 0x18
        char pad_19[0x3];
        float _ReachLimit; // 0x1c
        float _FadeoutRate; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class InvalidIkSolver : public chainsaw::IkHumanRetargetSolver::IkSolverBase {
    }; // Size: 0xa0

    class HandIkSolver : public chainsaw::IkHumanRetargetSolver::IkSolverBase {
    public:
        bool _IsLeft_k__BackingField; // 0xa0
        char pad_a1[0x3];
        float _ReachLimit_k__BackingField; // 0xa4
        float _FadeoutRate_k__BackingField; // 0xa8
        float _L0_k__BackingField; // 0xac
        float _L1_k__BackingField; // 0xb0
        char pad_b4[0x4];
        System::String* _ApplyJointName_k__BackingField; // 0xb8
        via::Joint* _ApplyJoint_k__BackingField; // 0xc0
    }; // Size: 0xc8

    class AdjustHipIkSolver : public chainsaw::IkHumanRetargetSolver::IkSolverBase {
    public:
        int32_t _Mode_k__BackingField; // 0xa0
        uint32_t _CalcJointNameHash_k__BackingField; // 0xa4
        via::Joint* _CalcJoint_k__BackingField; // 0xa8
        uint32_t _AdjustJointNameHash_k__BackingField; // 0xb0
        char pad_b4[0x4];
        via::Joint* _AdjustJoint_k__BackingField; // 0xb8
        via::Joint__* _TiltCheckJoints_k__BackingField; // 0xc0
        float _TiltBorderAngle_k__BackingField; // 0xc8
        char pad_cc[0x4];
        via::motion::IkLeg2* _IkLeg2_k__BackingField; // 0xd0
    }; // Size: 0xd8

    class ParasiteIkSolver : public chainsaw::IkHumanRetargetSolver::IkSolverBase {
    public:
        bool _IsLeft_k__BackingField; // 0xa0
        char pad_a1[0x3];
        float _ReachLimit_k__BackingField; // 0xa4
        float _FadeoutRate_k__BackingField; // 0xa8
        float _L0_k__BackingField; // 0xac
        float _L1_k__BackingField; // 0xb0
        float _L2_k__BackingField; // 0xb4
        System::String* _ApplyJointName_k__BackingField; // 0xb8
        via::Joint* _ApplyJoint_k__BackingField; // 0xc0
    }; // Size: 0xc8

    class RetargetTargetType__ {
    }; // Size: 0x0

    class SolverType__ {
    }; // Size: 0x0

    class SolverType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RetargetTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

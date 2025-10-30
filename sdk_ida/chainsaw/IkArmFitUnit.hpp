#pragma once
#include "..\via\mat4.hpp"
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
#include "..\System\MulticastDelegate.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::IkArmFitUnit::ArmSolver_;
class via::Joint;
class chainsaw::IkTargetTrigger_1_chainsaw::IkDampingTargetMatrix_;
#pragma pack(push, 1)
class chainsaw::IkArmFitUnit : public chainsaw::AnimationControlUnit {
public:
    class ArmSolver : public via::clr::ManagedObject {
    public:
        via::Joint* _ApplyJoint_k__BackingField; // 0x10
        uint8_t _Dir_k__BackingField; // 0x18
        uint8_t _Up_k__BackingField; // 0x19
        uint8_t _Rot_k__BackingField; // 0x1a
        char pad_1b[0x1];
        float _L0_k__BackingField; // 0x1c
        float _L1_k__BackingField; // 0x20
        float _LS_k__BackingField; // 0x24
    }; // Size: 0x28

    class ArmSolver__ {
    }; // Size: 0x0

    class OnResolvedEvent : public System::MulticastDelegate {
    }; // Size: 0x10

    class ArmData : public via::clr::ManagedObject {
    public:
        class StretchLengthData : public via::clr::ManagedObject {
        public:
            chainsaw::NameHash* NameHash; // 0x10
            float Length; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        class StretchLengthData__ {
        }; // Size: 0x0

        float _BlendRate; // 0x10
        via::Range _ReachRate; // 0x14
        float _DefaultHandAngle; // 0x2c
        via::Range _AxisYRange; // 0x30
        char pad_48[0x8];
        via::mat4 _TargetMatrix_k__BackingField; // 0x50
    }; // Size: 0xa0

    class ArmData__ {
    }; // Size: 0x0

    class IkArmFitStatus : public via::clr::ManagedObject {
    public:
        chainsaw::IkTargetTrigger_1_chainsaw::IkDampingTargetMatrix_* _IkTarget_k__BackingField; // 0x10
    }; // Size: 0x18

    class IkArmFitStatus__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::IkArmFitUnit::ArmSolver_* _SolverList_k__BackingField; // 0x50
    chainsaw::IkArmFitUnit::OnResolvedEvent* OnResolved; // 0x58
    chainsaw::IkArmFitUnit::ArmData__* _ArmFitList; // 0x60
    float _BlendRate; // 0x68
    char pad_6c[0x4];
    chainsaw::IkArmFitUnit::IkArmFitStatus__* _Status; // 0x70
    char pad_78[0x8];
    via::vec3 _Scale; // 0x80
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)

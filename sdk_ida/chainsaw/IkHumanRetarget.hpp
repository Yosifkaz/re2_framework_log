#pragma once
#include "..\System\Guid.hpp"
#include ".\AnimationControlUnit.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class RetargetSettingTable;
class via::GameObject;
class chainsaw::IkHumanRetarget;
class IkSolverBase__;
class chainsaw::SequenceTrackUpdater;
class via::motion::Motion;
class System::Collections::Generic::List_1_chainsaw::IkHumanRetarget::RetargetTrackInfo_;
class System::Action;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::IkHumanRetarget : public chainsaw::AnimationControlUnit {
public:
    class RetargetTrackInfo : public via::clr::ManagedObject {
    public:
        System::String* _Name_k__BackingField; // 0x10
        System::String* _RE_DummyJoint0_k__BackingField; // 0x18
        int32_t _RE_DummyJointIndex0_k__BackingField; // 0x20
        float _RE_AnimationCurve0_k__BackingField; // 0x24
        int32_t _RE_ConstraintTargetIndex0_k__BackingField; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class RetargetTrackInfo__ {
    }; // Size: 0x0

    class RetargetTargetInfo : public via::clr::ManagedObject {
    public:
        bool _Setupped_k__BackingField; // 0x10
        bool _Enabled_k__BackingField; // 0x11
        char pad_12[0x2];
        int32_t _Target_k__BackingField; // 0x14
        via::GameObject* _GameObject_k__BackingField; // 0x18
        chainsaw::IkHumanRetarget* _OwnerComponent_k__BackingField; // 0x20
        via::motion::Motion* _RootMotion_k__BackingField; // 0x28
        bool _UpdatedSequence_k__BackingField; // 0x30
        char pad_31[0x7];
        System::Guid _Retarget_TaskGuid_k__BackingField; // 0x38
        chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x58
    }; // Size: 0x60

    class RetargetTargetInfo__ {
    }; // Size: 0x0

    int32_t _UpdateTiming; // 0x50
    float _BlendRate; // 0x54
    chainsaw::IkHumanRetargetUserData::RetargetSettingTable* _RefRetargetSetting_k__BackingField; // 0x58
    bool _Setupped_k__BackingField; // 0x60
    char pad_61[0x7];
    chainsaw::IkHumanRetarget::RetargetTargetInfo__* _RetargetTargets_k__BackingField; // 0x68
    chainsaw::IkHumanRetargetSolver::IkSolverBase__* _IkSolver_k__BackingField; // 0x70
    System::Action* OnAppliedIkRetarget; // 0x78
    via::motion::Motion* _Motion_k__BackingField; // 0x80
    int32_t _UpdateIkFuncId_k__BackingField; // 0x88
    char pad_8c[0x4];
    share::MutexObject* _UpdateSequenceMutex_k__BackingField; // 0x90
    bool _IgnoreSelf_k__BackingField; // 0x98
    char pad_99[0x7];
}; // Size: 0xa0
#pragma pack(pop)

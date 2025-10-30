#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::RangeLerpFloat;
class System::Collections::Generic::Dictionary_2_chainsaw::IkDefinition::IkKind_chainsaw::IkDefinition::JointCont11448771682563347708;
class via::Joint__;
class System::Single__;
class IkKind__;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Func_2_chainsaw::IkDefinition::IkKind_Sys6163969887220342283;
class System::Int32__;
class chainsaw::RangeLerpFloat__;
class System::String;
class chainsaw::IkHumanRetarget;
class via::Joint;
class chainsaw::ActionTarget;
class via::motion::Motion;
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterBodyUpdater;
class chainsaw::IkTargetTrigger_1_chainsaw::IkDampingTargetPosition_;
class via::motion::MotionInfo;
class via::motion::AppendDataArrayInfo;
class chainsaw::CastResult;
#pragma pack(push, 1)
class chainsaw::IkController : public chainsaw::AppBehaviorBase {
public:
    class IkControlStatus : public via::clr::ManagedObject {
    public:
        int32_t _Kind_k__BackingField; // 0x10
        float _CurrentBlendRate_k__BackingField; // 0x14
        bool _HasChild_k__BackingField; // 0x18
        bool _ActiveAnyChild_k__BackingField; // 0x19
        char pad_1a[0x6];
        System::Single__* _CurrentChildBlendRate_k__BackingField; // 0x20
        bool _HasExtraBlendRate_k__BackingField; // 0x28
        char pad_29[0x3];
        float _CurrentExtraBlendRate_k__BackingField; // 0x2c
        float _ExtraBlendLerpTime_k__BackingField; // 0x30
        char pad_34[0x4];
        System::Collections::Generic::Dictionary_2_System::UInt32_System::Func_2_chainsaw::IkDefinition::IkKind_Sys6163969887220342283* ExtraBlendRateEvents; // 0x38
        chainsaw::RangeLerpFloat* _EnableBlendRate_k__BackingField; // 0x40
        chainsaw::RangeLerpFloat* _SkipBlendRate_k__BackingField; // 0x48
        chainsaw::RangeLerpFloat* _ActiveBlendRate_k__BackingField; // 0x50
        chainsaw::RangeLerpFloat__* _ChildActiveBlendRate_k__BackingField; // 0x58
        System::Int32__* _ChildIndexEntity_k__BackingField; // 0x60
        float _ExtraBlendLerpTimeCount_k__BackingField; // 0x68
        float _ExtraBlendPrevBlendRate_k__BackingField; // 0x6c
    }; // Size: 0x70

    class IkControlStatus__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass255_0 {
    public:
        char pad_0[0x10];
        System::Int32__* weight; // 0x10
    }; // Size: 0x18

    class IkKindDisplayOrder__ {
    }; // Size: 0x0

    class IkKindDisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _AlignedFootTrigger_k__BackingField; // 0x50
    bool _AlignedForeFootTrigger_k__BackingField; // 0x51
    char pad_52[0x2];
    uint32_t _SetuppedIkBits_k__BackingField; // 0x54
    chainsaw::IkDefinition::IkKind__* _DivideUpdateApplyOrderTable_k__BackingField; // 0x58
    chainsaw::IkDefinition::IkKind__* _ApplyOrderTable_k__BackingField; // 0x60
    via::Joint* _FootAlignBasisJoint_k__BackingField; // 0x68
    via::Joint__* _FootJoints_k__BackingField; // 0x70
    System::Single__* _FootLockIntervalCountTable_k__BackingField; // 0x78
    System::String* _ApplyLookAtKeyNameField_k__BackingField; // 0x80
    bool _ChangedLookAtKeyName_k__BackingField; // 0x88
    bool _TriedGetCharacterHandler_k__BackingField; // 0x89
    char pad_8a[0x6];
    chainsaw::ActionTarget* _ActionTarget_k__BackingField; // 0x90
    System::Guid _IKLegSkipBit_TaskGuid_k__BackingField; // 0x98
    char pad_b8[0x8];
    uint32_t _IKLegLockBit_k__BackingField; // 0xc0
    char pad_c4[0x4];
    via::motion::Motion* _Motion_k__BackingField; // 0xc8
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0xd0
    chainsaw::IkHumanRetarget* _HumanRetarget_k__BackingField; // 0xd8
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0xe0
    int32_t UpdateTiming; // 0xe8
    uint32_t EnableIkBits; // 0xec
    uint32_t DefaultSkipIkBits; // 0xf0
    char pad_f4[0x4];
    chainsaw::IkDefinition::IkKind__* DivideUpdateApplyOrder; // 0xf8
    chainsaw::IkDefinition::IkKind__* ApplyOrder; // 0x100
    int32_t LegKind; // 0x108
    char pad_10c[0x4];
    System::String* FootAlignBasisJointName; // 0x110
    bool _UseSkipIkForLeg; // 0x118
    char pad_119[0x3];
    uint32_t _SkipIkForLegBits; // 0x11c
    bool UseFootLock; // 0x120
    bool UnlockFootOnAdjustTerrain; // 0x121
    bool UnlockFootOnPressing; // 0x122
    bool UnlockFootOnMotionInterpolating; // 0x123
    bool UnlockFootOnPreventeringPenetrate; // 0x124
    char pad_125[0x3];
    int32_t _SpineKind; // 0x128
    bool LookAtActionTarget; // 0x12c
    char pad_12d[0x3];
    System::String* LookAtTargetJointName; // 0x130
    char pad_138[0x8];
    via::vec3 LookAtTargetOffset; // 0x140
    int32_t _LegStep_k__BackingField; // 0x15c
    bool _AlignedFoot_k__BackingField; // 0x160
    char pad_161[0x3];
    float _AlignedFootAngle_k__BackingField; // 0x164
    int32_t _ForeLegStep_k__BackingField; // 0x168
    bool _AlignedForeFoot_k__BackingField; // 0x16c
    char pad_16d[0x3];
    float _AlignedForeFootAngle_k__BackingField; // 0x170
    uint32_t _AppliedSkipIkForLegBits_k__BackingField; // 0x174
    uint32_t _AppliedFootLockForLegBits_k__BackingField; // 0x178
    char pad_17c[0x4];
    chainsaw::IkTargetTrigger_1_chainsaw::IkDampingTargetPosition_* _LookAtTarget_k__BackingField; // 0x180
    bool _AutoLookAtEnable_k__BackingField; // 0x188
    char pad_189[0x7];
    chainsaw::IkController::IkControlStatus__* _ControlStatus_k__BackingField; // 0x190
    int32_t ExpressionId; // 0x198
    char pad_19c[0x4];
    via::motion::MotionInfo* TempMotionInfo; // 0x1a0
    via::motion::AppendDataArrayInfo* TempFootStatusArray; // 0x1a8
    chainsaw::CastResult* CastResultCache; // 0x1b0
    System::Collections::Generic::Dictionary_2_chainsaw::IkDefinition::IkKind_chainsaw::IkDefinition::JointCont11448771682563347708* RequestDict; // 0x1b8
}; // Size: 0x1c0
#pragma pack(pop)

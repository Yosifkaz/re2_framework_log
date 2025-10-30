#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0ParasiteUpdaterCommon.hpp"
class chainsaw::SoundCh1e2z0Container;
class chainsaw::Timer;
class chainsaw::Ch1e2z0ParamUserdata;
class chainsaw::Ch1e2z0NeckControlUnit;
class chainsaw::Ch1e2z0Updater;
class DamageInfo;
class chainsaw::NameHash__;
class chainsaw::DampingParam;
class System::Collections::Generic::List_1_chainsaw::Ch1e2z0OptionUpdater_;
class chainsaw::RagdollUnit;
class chainsaw::Accessor_Ch1e2z0MFsmUserVariables;
class System::Collections::Generic::List_1_chainsaw::MaterialParamFloatControl_;
class chainsaw::AnimationController;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::Ch1e2z0Updater : public chainsaw::Ch1c0ParasiteUpdaterCommon {
public:
    class __c__DisplayClass72_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1e2z0Updater* __4__this; // 0x18
    }; // Size: 0x20

    chainsaw::NameHash__* childRadgollPoseHashA; // 0xe8
    bool _IsSetupChildDeadPose; // 0xf0
    char pad_f1[0x7];
    chainsaw::Ch1e2z0ParamUserdata* _Ch1e2z0Param; // 0xf8
    chainsaw::DampingParam* _MaterialParamDampingParam; // 0x100
    char pad_108[0x8];
    via::vec3 _LastSparkEffectPosition_k__BackingField; // 0x110
    float _TwoTentacleLocalScale_Twice; // 0x12c
    chainsaw::Ch1e2z0NeckControlUnit* _NeckControlUnit_k__BackingField; // 0x130
    int32_t shortGrappleCheckState; // 0x138
    uint32_t ShortGrappleColliderID; // 0x13c
    bool IsEnableShortGrappleCollider; // 0x140
    char pad_141[0x7];
    System::Collections::Generic::List_1_chainsaw::Ch1e2z0OptionUpdater_* _OptionList; // 0x148
    chainsaw::RagdollUnit* _OwnRagdollUnit; // 0x150
    chainsaw::RagdollUnit* _ParentRagdollUnit; // 0x158
    chainsaw::Accessor_Ch1e2z0MFsmUserVariables* _MotionFsmHub; // 0x160
    chainsaw::SoundCh1e2z0Container* _SoundContainer; // 0x168
    float _TargetSwingShrinkRate; // 0x170
    float _SwingShrinkRateTimer; // 0x174
    System::Collections::Generic::List_1_chainsaw::MaterialParamFloatControl_* _MaterialParamControlList_k__BackingField; // 0x178
    bool _IsRequestedDeadMaterial_k__BackingField; // 0x180
    char pad_181[0x7];
    chainsaw::AnimationController* _AnimationControlelr; // 0x188
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x190
    char pad_198[0x8];
}; // Size: 0x1a0
#pragma pack(pop)

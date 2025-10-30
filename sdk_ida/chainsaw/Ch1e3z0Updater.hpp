#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\Ch1c0ParasiteUpdaterCommon.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class chainsaw::NameHash__;
class chainsaw::DampingParam;
class chainsaw::Ch1e3z0PressUserdata;
class chainsaw::Accessor_Ch1e3z0MFsmUserVariables;
class chainsaw::DampingFloat;
class chainsaw::MaterialParamFloatControl;
class chainsaw::Ch1e3z0NeckControlUnit;
class chainsaw::RagdollUnit;
class System::Boolean__;
class chainsaw::AnimationController;
class via::motion::Motion;
class chainsaw::AsyncCastSphere__;
class chainsaw::Timer;
class chainsaw::RangeLerpFloat;
#pragma pack(push, 1)
class chainsaw::Ch1e3z0Updater : public chainsaw::Ch1c0ParasiteUpdaterCommon {
public:
    class MotionLayer__ {
    }; // Size: 0x0

    class NeckControlType__ {
    }; // Size: 0x0

    class NeckControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MotionLayer : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::NameHash__* childRadgollPoseHashB; // 0xe8
    bool isSetupChildDeadPose; // 0xf0
    char pad_f1[0x7];
    chainsaw::Ch1e3z0PressUserdata* _PressUserdata; // 0xf8
    chainsaw::DampingFloat* _MouthBlendRate; // 0x100
    float _AppearanceWeakPointColliderMouthBlendRate; // 0x108
    char pad_10c[0x4];
    chainsaw::DampingParam* _MaterialParamDampingParam; // 0x110
    chainsaw::DampingParam* _NeckLegMotionBlendRateDampingParam; // 0x118
    bool _IsForcePressDisable_k__BackingField; // 0x120
    char pad_121[0x3];
    uint32_t _CurrentActionHash_k__BackingField; // 0x124
    chainsaw::Accessor_Ch1e3z0MFsmUserVariables* _MotionFsmHub; // 0x128
    uint32_t LengthTargetJointHash; // 0x130
    char pad_134[0xc];
    via::Quaternion LastValidRotation; // 0x140
    bool IgnoreTargetRotation; // 0x160
    bool EnableTargetLerp; // 0x161
    char pad_162[0x2];
    float RotationLerpRate; // 0x164
    float RotationCurveRate; // 0x168
    bool RequestTerrainRotationControl; // 0x16c
    bool _IsPermitAddDamage; // 0x16d
    bool _IsWeekGuardSequence; // 0x16e
    char pad_16f[0x1];
    int32_t _IsNeckControlSequence; // 0x170
    char pad_174[0x4];
    chainsaw::Ch1e3z0NeckControlUnit* _NeckControlUnit_k__BackingField; // 0x178
    chainsaw::RagdollUnit* _OwnRagdollUnit; // 0x180
    chainsaw::AnimationController* _AnimationController; // 0x188
    bool _IsDead_k__BackingField; // 0x190
    char pad_191[0x7];
    via::motion::Motion* _Motion_k__BackingField; // 0x198
    chainsaw::DampingFloat* _NeckLegMotionBlendRate_k__BackingField; // 0x1a0
    chainsaw::MaterialParamFloatControl* _MaterialParamControl_k__BackingField; // 0x1a8
    bool _IsRequestedDeadAnimation_k__BackingField; // 0x1b0
    char pad_1b1[0x7];
    via::physics::Colliders* _Colliders_k__BackingField; // 0x1b8
    chainsaw::AsyncCastSphere__* _AsyncCastSphere_k__BackingField; // 0x1c0
    System::Boolean__* _IsRequestedCastSphere_k__BackingField; // 0x1c8
    chainsaw::DampingFloat* _NeckBackRatio_k__BackingField; // 0x1d0
    bool _CeilingCheckRequest_k__BackingField; // 0x1d8
    char pad_1d9[0x3];
    float _CeilingHeight_k__BackingField; // 0x1dc
    via::vec3 _CeilingUnderGround_k__BackingField; // 0x1e0
    char pad_1fc[0x4];
    chainsaw::RangeLerpFloat* DeadMotionSpeed; // 0x200
    bool IsRagdollActive; // 0x208
    bool _IsWallHit; // 0x209
    char pad_20a[0x6];
    chainsaw::DampingFloat* dampRate; // 0x210
    char pad_218[0x8];
}; // Size: 0x220
#pragma pack(pop)

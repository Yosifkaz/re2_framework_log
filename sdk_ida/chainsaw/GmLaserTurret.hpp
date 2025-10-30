#pragma once
#include "..\via\mat4.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::GmLaserTurret;
class via::effect::script::ObjectEffectManager;
class System::Collections::Generic::List_1_via::vec3_;
class chainsaw::SoundContainerApp;
class System::Collections::Generic::List_1_System::Single_;
class via::AnimationCurve;
class via::render::Mesh;
class chainsaw::MotionJackSupplier;
class chainsaw::GmShellGenerator;
class chainsaw::HitController;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::GmOptionSleep;
class System::UInt32__;
class via::effect::EffectPlayer;
class System::Collections::Generic::List_1_chainsaw::AsyncCastRay_;
class chainsaw::MaterialParamAnimatior;
class chainsaw::AIMapEffectorApplier;
class via::navigation::AIMapEffector;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmLaserTurret : public chainsaw::GmOMUnitBase {
public:
    class JointData : public chainsaw::AppObjectBase {
    public:
        via::Joint* _JointPitch; // 0x10
        char pad_18[0x8];
        via::mat4 _InvMatPitch; // 0x20
    }; // Size: 0x70

    class __c__DisplayClass194_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLaserTurret* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_via::vec3_* _Positions; // 0x90
    System::Collections::Generic::List_1_System::Single_* _LaserEffectLengths; // 0x98
    System::Collections::Generic::List_1_System::Single_* _LaserEffectAngles; // 0xa0
    System::Collections::Generic::List_1_System::Single_* _TopLengthRates; // 0xa8
    System::Collections::Generic::List_1_System::Single_* _BottomLengthRates; // 0xb0
    System::Collections::Generic::List_1_System::Single_* _LaserDegreeIntervals; // 0xb8
    int32_t _LaserNum; // 0xc0
    float _LaserLength; // 0xc4
    float _LaserThickness; // 0xc8
    float _Decel; // 0xcc
    float _Accel; // 0xd0
    float _InteractTurnDecel; // 0xd4
    float _InteractTurnAccel; // 0xd8
    float _AccelMax; // 0xdc
    float _AttackIntervalTime; // 0xe0
    int32_t _AttackNum; // 0xe4
    int32_t _RequestDieCount; // 0xe8
    char pad_ec[0x4];
    via::AnimationCurve* RightShieldCurve; // 0xf0
    via::AnimationCurve* LeftShieldCurve; // 0xf8
    via::AnimationCurve* CenterShieldCurve; // 0x100
    float _LaserMoveTime; // 0x108
    bool _CallSmokeEffect; // 0x10c
    bool _DisableEffect; // 0x10d
    bool _IsShieldInit; // 0x10e
    char pad_10f[0x1];
    uint32_t _DeadType; // 0x110
    char pad_114[0x4];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x118
    bool _UseAutoWalk; // 0x120
    bool _FixShield; // 0x121
    char pad_122[0x6];
    via::render::Mesh* _Mesh; // 0x128
    via::mat4 _InvMatTransform; // 0x130
    via::mat4 _InvMatBaseJoint; // 0x180
    via::Joint* _RightShieldJoint; // 0x1d0
    via::Joint* _LeftShieldJoint; // 0x1d8
    via::Joint* _CenterShieldJoint; // 0x1e0
    chainsaw::GmLaserTurret::JointData* _JointData; // 0x1e8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x1f0
    chainsaw::GmShellGenerator* _ShellGen; // 0x1f8
    via::GameObject* _ObjMuzzle; // 0x200
    chainsaw::SoundContainerApp* _Snd; // 0x208
    System::Collections::Generic::List_1_via::GameObject_* _Lasers; // 0x210
    bool _Init; // 0x218
    bool _Available; // 0x219
    char pad_21a[0x2];
    int32_t _NowIndex; // 0x21c
    int32_t _NextIndex; // 0x220
    char pad_224[0x4];
    System::UInt32__* CheckPlJointName; // 0x228
    float _Speed; // 0x230
    float _SpeedMax; // 0x234
    float _Progress; // 0x238
    float _Distance; // 0x23c
    float _Progress_InitRot; // 0x240
    float _Distance_InitPos; // 0x244
    via::GameObject* _CheckFoundCharacter; // 0x248
    via::vec3 _PrevTargetPos; // 0x250
    char pad_26c[0x4];
    int32_t _Routine; // 0x270
    bool isEven; // 0x274
    bool IsDie; // 0x275
    char pad_276[0x2];
    System::Collections::Generic::List_1_chainsaw::AsyncCastRay_* __AsyncCastRayList_k__BackingField; // 0x278
    System::Collections::Generic::List_1_chainsaw::AsyncCastRay_* __AsyncCastRayTerrainList_k__BackingField; // 0x280
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0x288
    via::navigation::AIMapEffector* _NaviCutInit; // 0x290
    via::navigation::AIMapEffector* _NaviCutNext; // 0x298
    chainsaw::GmOptionSleep* _OptionSleep; // 0x2a0
    via::physics::Colliders* _Collders; // 0x2a8
    int32_t _Rno0; // 0x2b0
    char pad_2b4[0x4];
    chainsaw::HitController* _HitController; // 0x2b8
    float _AttackTimer; // 0x2c0
    int32_t _AttackCount; // 0x2c4
    int32_t _LasersNum; // 0x2c8
    float _LaserMoveTimer; // 0x2cc
    via::Quaternion _InitRot; // 0x2d0
    via::GameObject* _LaserEffect; // 0x2f0
    via::GameObject* _SmokeObj; // 0x2f8
    chainsaw::MaterialParamAnimatior* _SwitchMatAnim; // 0x300
    via::render::Mesh* _LaserMesh; // 0x308
    via::GameObject* _MovingLaserObj; // 0x310
    via::GameObject* _MovingLaserSubObj; // 0x318
    bool _IsLightVersionLaser; // 0x320
    bool _IsJumping; // 0x321
    char pad_322[0xe];
}; // Size: 0x330
#pragma pack(pop)

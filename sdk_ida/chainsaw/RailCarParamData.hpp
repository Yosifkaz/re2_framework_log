#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GmRailCarCrewEMJointControlUserData;
class via::AnimationCurve;
class chainsaw::NameHash;
class Parameter;
class Settings;
class Parameter;
class chainsaw::GmRailCarLookAtUserData;
#pragma pack(push, 1)
class chainsaw::RailCarParamData : public chainsaw::AppUserdataBase {
public:
    class ConvMessage : public chainsaw::AppObjectBase {
    public:
        float _HitPointRate; // 0x10
        char pad_14[0x4];
        System::Guid _MessageId; // 0x18
    }; // Size: 0x38

    class ConvMessage__ {
    }; // Size: 0x0

    via::vec3 _MainSeatOffset; // 0x20
    char pad_3c[0x4];
    chainsaw::NameHash* _MainSeatParentJointName; // 0x40
    chainsaw::NameHash* _SubSeatParentJointName; // 0x48
    float _speedRate; // 0x50
    float _acceleration; // 0x54
    float _decelerate; // 0x58
    float _speedMin; // 0x5c
    float _speedMax; // 0x60
    via::Range _RunMotionSpeedRate; // 0x64
    char pad_7c[0x4];
    via::vec3 _CenterOfMass; // 0x80
    int32_t _AdjustSpeedIterationMax; // 0x9c
    via::Range _MotionDistanceRange; // 0xa0
    via::AnimationCurve* _TiltReturnCurve; // 0xb8
    float _UseTiltReturnCurveThreshold; // 0xc0
    float _TiltResistance; // 0xc4
    float _MotionTiltBaseAngle; // 0xc8
    float _MotionTiltBoundThreshold; // 0xcc
    float _OutForceTiltMax; // 0xd0
    float _OutForceTiltAcceleration; // 0xd4
    float _OutForceMargin; // 0xd8
    float _RailGap; // 0xdc
    float _RailGapSpeedRate; // 0xe0
    bool _FallDownEnable; // 0xe4
    char pad_e5[0x3];
    float _FallDownTilt; // 0xe8
    float _FallDownTime; // 0xec
    float _FallDownTimeDelRate; // 0xf0
    char pad_f4[0x4];
    via::AnimationCurve* _FallDownTiltCurve; // 0xf8
    float _BrokenFailedTime; // 0x100
    float _DerailmentFailedTime; // 0x104
    float _FlyAwayFailedTime; // 0x108
    float _FallDownFailedVelocityRate; // 0x10c
    float _FallDownFailedVelocityY; // 0x110
    float _FallDownFailedAngularVelocityRate; // 0x114
    bool _EnabledSettingsBrokenVelocity; // 0x118
    char pad_119[0x7];
    via::vec3 _BrokenVelocity; // 0x120
    char pad_13c[0x4];
    via::vec3 _BrokenCrewVelocity; // 0x140
    char pad_15c[0x4];
    System::Guid _TiltMessageId; // 0x160
    int32_t _AdjustShellPosFrame; // 0x180
    bool _UseInertiaShellSpeed; // 0x184
    char pad_185[0x3];
    float _InertiaShellSpeedRate; // 0x188
    float _GameOverTime; // 0x18c
    via::Range _PlayerShiftRange; // 0x190
    chainsaw::RailCarCamera::Parameter* _CameraParameter; // 0x1a8
    int32_t _HitPoint; // 0x1b0
    char pad_1b4[0x4];
    chainsaw::GmRailCarLookAtUserData* _LookAt; // 0x1b8
    chainsaw::GmRailCarCrewEMJointControlUserData* _EmLookAt; // 0x1c0
    float _ShootSpeedRate; // 0x1c8
    float _ReloadSpeedRate; // 0x1cc
    float _DamageRankRatio; // 0x1d0
    char pad_1d4[0x4];
    chainsaw::RailCarCrewEM::Parameter* _EnemyParam; // 0x1d8
    float _EnemyLivingGoalDistance; // 0x1e0
    float _LinkCarLength; // 0x1e4
    float _LinkTiltRate; // 0x1e8
    float _LinkTiltDelayRate; // 0x1ec
    float _UnlinkSpeedOverRate; // 0x1f0
    bool _UseWindEffect; // 0x1f4
    bool _UseBlur; // 0x1f5
    bool _DisabledBlurHolding; // 0x1f6
    bool _DisabledWindEffectHolding; // 0x1f7
    chainsaw::posteffect::VehicleLayer::Settings* _VehicleLayerSettings; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)

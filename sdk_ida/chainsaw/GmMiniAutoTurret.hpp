#pragma once
#include "..\System\Guid.hpp"
#include ".\GmBase.hpp"
class via::AnimationCurve;
class chainsaw::AnimationController;
class via::render::Mesh;
class chainsaw::MiniAutoTurretControlUnit;
class chainsaw::HitController;
class via::motion::Motion;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::GmMiniAutoTurret : public chainsaw::GmBase {
public:
    int32_t _CurrentHitPoint_k__BackingField; // 0x80
    float _SearchYawingAngle; // 0x84
    float _SearchPitchingAngle; // 0x88
    float _SearchYawingPeriod; // 0x8c
    float _SearchDistance; // 0x90
    float _ViewingAngle; // 0x94
    float _FireAngle; // 0x98
    float _FireRate; // 0x9c
    int32_t _MagazineCapacity; // 0xa0
    float _ReloadTime; // 0xa4
    float _FireStartDelay; // 0xa8
    float _FireSoundWaitTime; // 0xac
    via::AnimationCurve* _FireDeviationCurve; // 0xb0
    via::AnimationCurve* _MissCenterCurve; // 0xb8
    float _InterceptionYawingAngle; // 0xc0
    float _InterceptionYawingAngularVelocity; // 0xc4
    float _InterceptionPitchingAngularVelocity; // 0xc8
    float _TimeToReturnAfterLostTarget; // 0xcc
    float _RestTimeOnHit; // 0xd0
    int32_t _MaxHitPoint; // 0xd4
    System::Guid _ScenarioFlag; // 0xd8
    chainsaw::MiniAutoTurretControlUnit* _ControlUnit; // 0xf8
    chainsaw::HitController* _HitController; // 0x100
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_* _HitCounter; // 0x108
    via::motion::Motion* _Motion; // 0x110
}; // Size: 0x118
#pragma pack(pop)

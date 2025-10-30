#pragma once
#include "..\via\Quaternion.hpp"
#include ".\AnimationControlUnit.hpp"
class share::MutexObject;
class via::Joint;
class chainsaw::DampingFloat;
#pragma pack(push, 1)
class chainsaw::HelicopterGunTurretControlUnit : public chainsaw::AnimationControlUnit {
public:
    bool _GatlingRotationEnabled_k__BackingField; // 0x50
    char pad_51[0x7];
    via::Joint* _YawJoint; // 0x58
    via::Joint* _PitchJoint; // 0x60
    via::Joint* _MuzzleJoint; // 0x68
    via::Joint* _GatlingJoint; // 0x70
    via::Joint* _EjectionJoint; // 0x78
    via::Quaternion _TargetYawLocalRotation; // 0x80
    share::MutexObject* _LockObj; // 0xa0
    chainsaw::DampingFloat* _DampingGatlingRPM; // 0xa8
    float _GatlingRotationRate; // 0xb0
    char pad_b4[0xc];
}; // Size: 0xc0
#pragma pack(pop)

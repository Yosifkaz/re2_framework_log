#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class via::physics::CharacterController;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::JetSkiRigidBody : public chainsaw::AppObjectBase {
public:
    via::vec3 _FixedVelocity_k__BackingField; // 0x10
    char pad_2c[0x4];
    bool _OnGround_k__BackingField; // 0x30
    char pad_31[0x7];
    via::GameObject* _GroundObject_k__BackingField; // 0x38
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x40
    float _WallConflictAngularRestitutionRatio_k__BackingField; // 0x48
    float _Mass; // 0x4c
    via::vec3 _LocalMassOffset; // 0x50
    char pad_6c[0x4];
    via::vec3 _InertiaTensor; // 0x70
    char pad_8c[0x4];
    via::Quaternion _Rotation; // 0x90
    via::vec3 _AngularVelocity; // 0xb0
    char pad_cc[0x4];
    via::vec3 _HitOffsetAccumulation; // 0xd0
    char pad_ec[0x4];
    float _HitAccumulationWeight; // 0xf0
    float _HitAccumulationBlendRate; // 0xf4
    char pad_f8[0x8];
}; // Size: 0x100
#pragma pack(pop)

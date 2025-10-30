#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::AnimationCurve;
class via::Joint;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Wheel : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    via::AnimationCurve* AddWheelSpeedCurve; // 0x30
    via::Range _AddAngleRange; // 0x38
    float _FootLockSkipSpeed; // 0x50
    bool _KeepWeaponPosition; // 0x54
    char pad_55[0x3];
    float _CurrentRate_k__BackingField; // 0x58
    bool _IsWeaponPositionCached; // 0x5c
    char pad_5d[0x3];
    via::vec3 _WeaponPosition; // 0x60
    char pad_7c[0x4];
    via::GameObject* _WeaponObject; // 0x80
    via::Joint* _WeaponJoint; // 0x88
    via::vec3 _WeaponLocalPosition; // 0x90
    char pad_ac[0x4];
    int32_t _ScopeActiveFrame; // 0xb0
    char pad_b4[0xc];
}; // Size: 0xc0
#pragma pack(pop)

#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class via::GameObject;
class chainsaw::Ch1c0ParamUserDataCommon;
class chainsaw::DampingQuat;
#pragma pack(push, 1)
class chainsaw::Ch1e3z0NeckControlUnit : public chainsaw::AnimationControlUnit {
public:
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x50
    chainsaw::Ch1c0ParamUserDataCommon* _ParamCommon_k__BackingField; // 0x58
    float _RotRate_k__BackingField; // 0x60
    bool _UpdatePushBack_k__BackingField; // 0x64
    char pad_65[0xb];
    via::vec3 _PushBackTargetPos_k__BackingField; // 0x70
    char pad_8c[0x4];
    via::Quaternion _TargetRotHorizontal_k__BackingField; // 0x90
    chainsaw::DampingQuat* _RotationDamping_k__BackingField; // 0xb0
    char pad_b8[0x8];
}; // Size: 0xc0
#pragma pack(pop)

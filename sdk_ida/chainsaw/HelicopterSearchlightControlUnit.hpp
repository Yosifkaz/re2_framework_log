#pragma once
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class share::MutexObject;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::HelicopterSearchlightControlUnit : public chainsaw::AnimationControlUnit {
public:
    System::Nullable_1_via::vec3_ _LookAtPosition_k__BackingField; // 0x50
    char pad_8c[0x4];
    float _TargetYawRadian; // 0x90
    float _TargetPitchRadian; // 0x94
    char pad_98[0x8];
    via::Quaternion _DefaultYawLocalRot; // 0xa0
    via::Quaternion _DefaultPitchLocalRot; // 0xc0
    share::MutexObject* _LockObj; // 0xe0
    char pad_e8[0x8];
}; // Size: 0xf0
#pragma pack(pop)

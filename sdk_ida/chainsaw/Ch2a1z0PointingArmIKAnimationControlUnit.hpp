#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AnimationControlUnit.hpp"
class via::Joint;
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch2a1z0PointingArmIKAnimationControlUnit : public chainsaw::AnimationControlUnit {
public:
    float _brendLate; // 0x50
    char pad_54[0xc];
    System::Nullable_1_via::vec3_ _TargetPoint_k__BackingField; // 0x60
    char pad_9c[0x4];
    chainsaw::PartnerHeadUpdater* _PartnerHead_k__BackingField; // 0xa0
    via::Joint* _UpperArm_k__BackingField; // 0xa8
    via::Joint* _ForeArm_k__BackingField; // 0xb0
    via::Joint* _Hand_k__BackingField; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)

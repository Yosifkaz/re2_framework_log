#pragma once
#include "..\via\Quaternion.hpp"
#include ".\AnimationControlUnit.hpp"
class chainsaw::DampingFloat;
class chainsaw::HelicopterAnimationController;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::HelicopterAnimationControlUnit : public chainsaw::AnimationControlUnit {
public:
    float _ThrottleRate_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::DampingFloat* _DampingMainRoterRPM; // 0x58
    via::Joint* _MainRoterJoint; // 0x60
    char pad_68[0x8];
    via::Quaternion _MainRoterDefaultRotation; // 0x70
    via::Joint* _TailRoterJoint; // 0x90
    char pad_98[0x8];
    via::Quaternion _TailRoterDefaultRotation; // 0xa0
}; // Size: 0xc0
#pragma pack(pop)

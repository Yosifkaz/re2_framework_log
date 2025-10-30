#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BackPackConstController : public chainsaw::AnimationControlUnit {
public:
    via::Joint* _ConstTargetJoint; // 0x50
    via::Joint* _LocalConstJoint; // 0x58
    float __BlendRate_k__BackingField; // 0x60
    char pad_64[0xc];
    via::vec3 _LastOffsetPos; // 0x70
    char pad_8c[0x14];
}; // Size: 0xa0
#pragma pack(pop)

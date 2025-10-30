#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class chainsaw::DampingVec3;
class via::Joint;
class System::String;
class chainsaw::Ch1e0z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::ch1e0z0AttitudeController : public chainsaw::AnimationControlUnit {
public:
    via::vec3 _NormalizedGroundNormal_k__BackingField; // 0x50
    char pad_6c[0x4];
    chainsaw::DampingVec3* _DampingGroundNormal_k__BackingField; // 0x70
    chainsaw::Ch1e0z0BodyUpdater* _BodyUpdater; // 0x78
}; // Size: 0x80
#pragma pack(pop)

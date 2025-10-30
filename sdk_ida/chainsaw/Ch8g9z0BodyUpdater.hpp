#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::Accessor_Ch8g9z0MFsmUserVariables;
class chainsaw::DampingVec3;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::Ch8g9z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    chainsaw::Accessor_Ch8g9z0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x330
    chainsaw::DampingVec3* _DampingGroundNormal_k__BackingField; // 0x338
    via::vec3 _NormalizedGroundNormal_k__BackingField; // 0x340
    char pad_35c[0x4];
}; // Size: 0x360
#pragma pack(pop)

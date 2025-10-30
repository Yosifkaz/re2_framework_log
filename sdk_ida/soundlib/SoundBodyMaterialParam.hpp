#pragma once
#include ".\SoundObjectBase.hpp"
class via::physics::CollisionFilterResourceHolder;
class via::physics::CastRayQuery;
class via::physics::CastRayResult;
#pragma pack(push, 1)
class soundlib::SoundBodyMaterialParam : public soundlib::SoundObjectBase {
public:
    bool _CastingRay_k__BackingField; // 0x10
    char pad_11[0x3];
    int32_t _BodyId; // 0x14
    bool _UpdateOverlapping; // 0x18
    char pad_19[0x3];
    uint32_t _MaterialId; // 0x1c
    via::physics::CollisionFilterResourceHolder* _RayFilter; // 0x20
    float _RayLength; // 0x28
    char pad_2c[0x4];
    via::physics::CastRayQuery* _RayQuery; // 0x30
    via::physics::CastRayResult* _RayResult; // 0x38
}; // Size: 0x40
#pragma pack(pop)

#pragma once
#include ".\AsyncCastBase.hpp"
class via::physics::CastRayResult;
class via::physics::CastRayQuery;
#pragma pack(push, 1)
class chainsaw::AsyncCastRay : public chainsaw::AsyncCastBase {
public:
    via::physics::CastRayResult* _SystemResult_k__BackingField; // 0x10
    via::physics::CastRayQuery* Query; // 0x18
    uint32_t Option; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)

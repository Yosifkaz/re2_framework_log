#pragma once
#include ".\AsyncCastDynamicsBase.hpp"
class via::dynamics::ShapeCastResult;
class via::dynamics::ShapeCastQuery;
#pragma pack(push, 1)
class chainsaw::AsyncCastDynamicsSphere : public chainsaw::AsyncCastDynamicsBase {
public:
    via::dynamics::ShapeCastResult* _SystemResult_k__BackingField; // 0x10
    via::dynamics::ShapeCastQuery* Query; // 0x18
    uint32_t Option; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)

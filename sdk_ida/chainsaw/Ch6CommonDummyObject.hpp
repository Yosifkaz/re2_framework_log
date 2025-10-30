#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch6CommonDummyObject : public chainsaw::AppBehaviorBase {
public:
    via::motion::Motion* __Motion_k__BackingField; // 0x50
    uint32_t __DefLayer_k__BackingField; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)

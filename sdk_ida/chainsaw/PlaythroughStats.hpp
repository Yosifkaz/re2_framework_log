#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlaythroughStats : public chainsaw::AppObjectBase {
public:
    uint64_t _PlaythroughTime; // 0x10
}; // Size: 0x18
#pragma pack(pop)

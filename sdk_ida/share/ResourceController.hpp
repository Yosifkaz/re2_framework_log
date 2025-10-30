#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class share::ResourceController : public share::AppBehaviorBase {
public:
    int32_t _InitialMaxParallelReadingCount; // 0x50
    int32_t _InitialActivateInterval; // 0x54
}; // Size: 0x58
#pragma pack(pop)

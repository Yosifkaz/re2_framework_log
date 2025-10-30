#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::TestNavigationMapManager : public chainsaw::AppBehaviorBase {
public:
    int32_t _Stage; // 0x50
    int32_t _Purpose; // 0x54
}; // Size: 0x58
#pragma pack(pop)

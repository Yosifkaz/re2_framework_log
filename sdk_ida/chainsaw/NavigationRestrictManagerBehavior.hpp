#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::NavigationRestrictManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    uint32_t _MaxAgentNum; // 0x50
    uint32_t _MaxPathSearchNum; // 0x54
    uint32_t _MaxQueryStoreNum; // 0x58
    uint32_t _MaxQueryNum; // 0x5c
    uint32_t _MaxEffectorApplierNum; // 0x60
    uint32_t _MaxTurnEnableEffectorNum; // 0x64
}; // Size: 0x68
#pragma pack(pop)

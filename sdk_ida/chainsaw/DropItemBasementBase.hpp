#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::DropItemBasementBase : public chainsaw::AppBehaviorBase {
public:
    bool _HasInitialized_k__BackingField; // 0x50
    char pad_51[0x3];
    int32_t _BeforeState; // 0x54
    int32_t _AfterState; // 0x58
}; // Size: 0x5c
#pragma pack(pop)

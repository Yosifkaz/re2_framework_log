#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiResourceControllerBase : public chainsaw::AppBehaviorBase {
public:
    uint32_t _Hash_k__BackingField; // 0x50
    bool _IsStarted_k__BackingField; // 0x54
    bool _IsFinalized_k__BackingField; // 0x55
    char pad_56[0x2];
}; // Size: 0x58
#pragma pack(pop)

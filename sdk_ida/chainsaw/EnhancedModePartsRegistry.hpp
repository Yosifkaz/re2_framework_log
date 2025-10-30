#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnhancedModePartsSwapper;
#pragma pack(push, 1)
class chainsaw::EnhancedModePartsRegistry : public chainsaw::AppBehaviorBase {
public:
    int32_t _EnabledMode; // 0x50
    bool _IsRegistered; // 0x54
    char pad_55[0x3];
    chainsaw::EnhancedModePartsSwapper* ParentSwapper; // 0x58
}; // Size: 0x60
#pragma pack(pop)

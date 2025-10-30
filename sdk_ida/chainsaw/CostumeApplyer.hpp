#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::CostumeApplyer : public chainsaw::AppBehaviorBase {
public:
    int32_t _CharacterKindID; // 0x50
    uint32_t _PresetID; // 0x54
}; // Size: 0x58
#pragma pack(pop)

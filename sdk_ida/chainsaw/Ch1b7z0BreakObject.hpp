#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterArea;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BreakObject : public chainsaw::AppBehaviorBase {
public:
    int32_t _StageID; // 0x50
    char pad_54[0x4];
    chainsaw::CharacterArea* _characterArea; // 0x58
    int32_t _CheckThinkType; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)

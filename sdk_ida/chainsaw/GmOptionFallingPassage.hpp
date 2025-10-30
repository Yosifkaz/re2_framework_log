#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionFallingPassage : public chainsaw::GmOption {
public:
    float _FallingTime; // 0x50
    float _DyingTime; // 0x54
}; // Size: 0x58
#pragma pack(pop)

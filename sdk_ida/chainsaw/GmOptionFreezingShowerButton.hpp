#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionFreezingShowerButton : public chainsaw::GmOption {
public:
    float TimeBlinkA; // 0x50
    float TimeShower; // 0x54
    float TimeBlinkB; // 0x58
}; // Size: 0x5c
#pragma pack(pop)

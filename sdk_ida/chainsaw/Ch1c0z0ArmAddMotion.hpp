#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0ArmAddMotion : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0x3];
    uint32_t _ArmAddMode; // 0x18
}; // Size: 0x1c
#pragma pack(pop)

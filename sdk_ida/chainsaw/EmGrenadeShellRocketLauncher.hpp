#pragma once
#include ".\EmGrenadeShell.hpp"
#pragma pack(push, 1)
class chainsaw::EmGrenadeShellRocketLauncher : public chainsaw::EmGrenadeShell {
public:
    bool _SoundFlybyClosestTriggered; // 0x2a0
    char pad_2a1[0x3];
    float _SoundFlybyClosestRange; // 0x2a4
    uint64_t _GameObjId; // 0x2a8
}; // Size: 0x2b0
#pragma pack(pop)

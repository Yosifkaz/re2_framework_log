#pragma once
#include ".\GenerateShellTrack.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0GenerateShellTrack : public chainsaw::GenerateShellTrack {
public:
    char pad_15[0x3];
    float _AddYaw; // 0x18
}; // Size: 0x1c
#pragma pack(pop)

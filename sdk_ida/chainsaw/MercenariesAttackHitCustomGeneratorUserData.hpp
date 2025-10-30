#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::MercenariesAttackHitCustomGeneratorUserData : public chainsaw::AppUserdataBase {
public:
    int32_t CharacterId; // 0x20
    float DamageRate; // 0x24
    float WinceRate; // 0x28
    float BreakRate; // 0x2c
    float StoppingRate; // 0x30
}; // Size: 0x34
#pragma pack(pop)

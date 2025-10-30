#pragma once
#include "..\via\vec3.hpp"
#include ".\GrenadeShell.hpp"
class chainsaw::ArmorParryEffect;
#pragma pack(push, 1)
class chainsaw::EmGrenadeShell : public chainsaw::GrenadeShell {
public:
    char pad_25c[0x4];
    chainsaw::ArmorParryEffect* _ArmorParryEffect_k__BackingField; // 0x260
    char pad_268[0x8];
    via::vec3 BlurTragetOffset; // 0x270
    char pad_28c[0x4];
    float BlurMoveTimer; // 0x290
    char pad_294[0xc];
}; // Size: 0x2a0
#pragma pack(pop)

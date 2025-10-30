#pragma once
#include "..\via\vec3.hpp"
#include ".\EmGrenadeShell.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::EmGrenadeShellCh1b7z0GB : public chainsaw::EmGrenadeShell {
public:
    bool _RequestChangeSpeed; // 0x2a0
    char pad_2a1[0x3];
    float _RequestSetChangeSpeed; // 0x2a4
    bool _RequestTargetPosition; // 0x2a8
    char pad_2a9[0x7];
    via::vec3 _RequestSetTargetPosition; // 0x2b0
    char pad_2cc[0x4];
}; // Size: 0x2d0
#pragma pack(pop)

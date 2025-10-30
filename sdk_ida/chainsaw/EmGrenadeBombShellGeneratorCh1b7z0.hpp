#pragma once
#include "..\via\vec3.hpp"
#include ".\EmGrenadeShellGenerator.hpp"
#pragma pack(push, 1)
class chainsaw::EmGrenadeBombShellGeneratorCh1b7z0 : public chainsaw::EmGrenadeShellGenerator {
public:
    bool _EnableChangeSpeed; // 0xb0
    char pad_b1[0x3];
    float _ChangeSpeed; // 0xb4
    float _ArrivalTime; // 0xb8
    bool _EnableTargetPosition; // 0xbc
    char pad_bd[0x3];
    via::vec3 _TargetPosition; // 0xc0
}; // Size: 0xdc
#pragma pack(pop)

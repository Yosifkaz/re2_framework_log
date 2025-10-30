#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterSpawnPointController.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f0z0ThrowGannardSpawnPointController : public chainsaw::CharacterSpawnPointController {
public:
    float _ResurrectionRate; // 0xe8
    char pad_ec[0x4];
    via::vec3 _RequestPosition_k__BackingField; // 0xf0
}; // Size: 0x10c
#pragma pack(pop)

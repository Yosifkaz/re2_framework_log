#pragma once
#include ".\SpawnController.hpp"
class chainsaw::CharacterSpawnParam__;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnController : public chainsaw::SpawnController {
public:
    chainsaw::CharacterSpawnParam__* _SpawnTargets_k__BackingField; // 0x78
    bool _IsGameOver_k__BackingField; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)

#pragma once
#include ".\AppObjectBase.hpp"
class GameOverStateArgument;
#pragma pack(push, 1)
class chainsaw::GameOverRequest : public chainsaw::AppObjectBase {
public:
    chainsaw::GameStateGameOver::GameOverStateArgument* _RequestArg_k__BackingField; // 0x10
    int32_t _Priority_k__BackingField; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)

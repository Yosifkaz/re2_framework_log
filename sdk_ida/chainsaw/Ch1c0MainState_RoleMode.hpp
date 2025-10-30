#pragma once
#include ".\EnemyStateBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0MainState_RoleMode : public chainsaw::EnemyStateBase {
public:
    char pad_10[0x18];
    float updateKeepFindStateTimer; // 0x28
}; // Size: 0x2c
#pragma pack(pop)

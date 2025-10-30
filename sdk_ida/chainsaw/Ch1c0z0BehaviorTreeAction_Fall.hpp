#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_Fall : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float DeadSec; // 0x28
    char pad_2c[0x4];
    chainsaw::Timer* CheckTimer; // 0x30
}; // Size: 0x38
#pragma pack(pop)

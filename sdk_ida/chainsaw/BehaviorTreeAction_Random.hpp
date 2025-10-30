#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::Random;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_Random : public chainsaw::BehaviorTreeActionBase {
public:
    uint32_t _Probability; // 0x20
    char pad_24[0x4];
    via::Random* Rand; // 0x28
}; // Size: 0x30
#pragma pack(pop)

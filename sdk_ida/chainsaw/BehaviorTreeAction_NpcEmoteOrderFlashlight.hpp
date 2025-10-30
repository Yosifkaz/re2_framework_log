#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::NpcEmoteOrderFlashlight;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_NpcEmoteOrderFlashlight : public chainsaw::BehaviorTreeActionBase {
public:
    char pad_20[0x18];
    chainsaw::NpcEmoteOrderFlashlight* Order; // 0x38
}; // Size: 0x40
#pragma pack(pop)

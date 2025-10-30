#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_UpdateVariationNum : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    int32_t _VariationType; // 0x28
    int32_t _VariationNum; // 0x2c
}; // Size: 0x30
#pragma pack(pop)

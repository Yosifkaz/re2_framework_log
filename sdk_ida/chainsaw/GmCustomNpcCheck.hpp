#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmCustomNpcCheck : public chainsaw::AppBehaviorBase {
public:
    int32_t IsNpcInCol; // 0x50
    int32_t _TargetNpc; // 0x54
}; // Size: 0x58
#pragma pack(pop)

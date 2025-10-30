#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::StrategyGunLineEffector : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PlayerBaseContext* _Context; // 0x50
    bool _IsHoldingGun; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)

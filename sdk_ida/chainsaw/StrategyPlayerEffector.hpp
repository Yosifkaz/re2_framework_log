#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::StrategyPlayerEffector : public chainsaw::AppBehaviorBase {
public:
    chainsaw::CharacterContext* _Context; // 0x50
}; // Size: 0x58
#pragma pack(pop)

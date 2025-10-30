#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::StrategyPointUserData;
#pragma pack(push, 1)
class chainsaw::StrategyPointRegister : public chainsaw::AppBehaviorBase {
public:
    chainsaw::StrategyPointUserData* _UserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)

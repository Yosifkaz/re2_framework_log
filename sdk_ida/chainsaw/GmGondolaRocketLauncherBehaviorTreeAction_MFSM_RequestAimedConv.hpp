#pragma once
#include ".\GmGondolaRocketLauncherBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmGondolaRocketLauncherBehaviorTreeAction_MFSM_RequestAimedConv : public chainsaw::GmGondolaRocketLauncherBehaviorTreeAction_MFSM_Base {
public:
    bool Executed; // 0x50
    char pad_51[0x3];
}; // Size: 0x54
#pragma pack(pop)

#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class chainsaw::EnemyAroundBase;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeScriptAction_Around : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    chainsaw::EnemyAroundBase* aroundBase; // 0x20
}; // Size: 0x28
#pragma pack(pop)

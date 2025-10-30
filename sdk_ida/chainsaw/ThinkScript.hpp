#pragma once
#include ".\CommandScript.hpp"
class chainsaw::ThinkScriptLibrary::Context;
class via::behaviortree::BehaviorTree;
#pragma pack(push, 1)
class chainsaw::ThinkScript : public chainsaw::CommandScript {
public:
    chainsaw::ThinkScriptLibrary::Context* _MyContext_k__BackingField; // 0xa8
    via::behaviortree::BehaviorTree* _BehaviorTree_k__BackingField; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

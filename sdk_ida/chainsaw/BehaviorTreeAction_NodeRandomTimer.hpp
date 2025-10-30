#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_NodeRandomTimer : public chainsaw::BehaviorTreeActionBase {
public:
    float _MinSeconds; // 0x20
    float _MaxSeconds; // 0x24
    float _WaitSeconds; // 0x28
}; // Size: 0x2c
#pragma pack(pop)

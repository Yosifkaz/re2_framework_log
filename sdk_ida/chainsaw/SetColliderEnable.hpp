#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::SetColliderEnable : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t ColLayer; // 0x20
}; // Size: 0x24
#pragma pack(pop)

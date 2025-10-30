#pragma once
#include ".\PlayerBehaviorTreeCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_CheckVital : public chainsaw::PlayerBehaviorTreeCondition_Base {
public:
    int32_t _Vital; // 0x40
}; // Size: 0x44
#pragma pack(pop)

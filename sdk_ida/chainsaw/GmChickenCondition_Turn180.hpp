#pragma once
#include ".\GmChickenFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmChickenCondition_Turn180 : public chainsaw::GmChickenFsmCondition_Base {
public:
    int32_t _TargetNum; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

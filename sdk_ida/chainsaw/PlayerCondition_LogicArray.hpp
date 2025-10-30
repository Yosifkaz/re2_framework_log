#pragma once
#include ".\PlayerConditionBase.hpp"
class chainsaw::PlayerCondition__;
#pragma pack(push, 1)
class chainsaw::PlayerCondition_LogicArray : public chainsaw::PlayerConditionBase {
public:
    int32_t _CompareType; // 0x10
    char pad_14[0x4];
    chainsaw::PlayerCondition__* _Conditions; // 0x18
}; // Size: 0x20
#pragma pack(pop)

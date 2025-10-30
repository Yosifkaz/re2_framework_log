#pragma once
#include ".\IntelligentActionConditionBase.hpp"
class chainsaw::IntelligentActionCondition__;
#pragma pack(push, 1)
class chainsaw::IntelligentActionCondition_LogicArray : public chainsaw::IntelligentActionConditionBase {
public:
    int32_t _CompareType; // 0x10
    char pad_14[0x4];
    chainsaw::IntelligentActionCondition__* _Conditions; // 0x18
}; // Size: 0x20
#pragma pack(pop)

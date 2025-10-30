#pragma once
#include ".\IntelligentActionConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::IntelligentActionCondition_Experience : public chainsaw::IntelligentActionConditionBase {
public:
    int32_t _Type; // 0x10
    int32_t _CompareType; // 0x14
    uint32_t _Value; // 0x18
}; // Size: 0x1c
#pragma pack(pop)

#pragma once
#include ".\ConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::Ch1c0z0ActionCondition_CheckSetSpType : public chainsaw::character::ConditionBase {
public:
    int32_t _SpType; // 0x10
    bool _Ignore; // 0x14
    char pad_15[0x3];
}; // Size: 0x18
#pragma pack(pop)

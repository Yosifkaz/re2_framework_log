#pragma once
#include ".\PlayerConditionBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckUserVariable : public chainsaw::PlayerConditionBase {
public:
    bool _IsBool; // 0x10
    char pad_11[0x3];
    int32_t _CompareType; // 0x14
    float _CompareValue; // 0x18
    char pad_1c[0x4];
    via::userdata::Variable* _Variable; // 0x20
}; // Size: 0x28
#pragma pack(pop)

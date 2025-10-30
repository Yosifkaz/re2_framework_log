#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::character::ConditionBase;
#pragma pack(push, 1)
class chainsaw::character::ConditionParam : public chainsaw::AppObjectBase {
public:
    uint32_t _ActionHash; // 0x10
    char pad_14[0x4];
    chainsaw::character::ConditionBase* _Condition; // 0x18
}; // Size: 0x20
#pragma pack(pop)

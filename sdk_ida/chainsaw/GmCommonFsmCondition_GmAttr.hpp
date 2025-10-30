#pragma once
#include ".\GmCommonFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmCommonFsmCondition_GmAttr : public chainsaw::GmCommonFsmCondition_Base {
public:
    int32_t Index; // 0x40
}; // Size: 0x44
#pragma pack(pop)

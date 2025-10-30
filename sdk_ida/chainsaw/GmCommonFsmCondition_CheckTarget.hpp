#pragma once
#include ".\GmCommonFsmCondition_Base.hpp"
class chainsaw::GmOMUnitBase;
#pragma pack(push, 1)
class chainsaw::GmCommonFsmCondition_CheckTarget : public chainsaw::GmCommonFsmCondition_Base {
public:
    int32_t Target; // 0x40
    char pad_44[0x4];
    chainsaw::GmOMUnitBase* _GmOMUnit; // 0x48
}; // Size: 0x50
#pragma pack(pop)

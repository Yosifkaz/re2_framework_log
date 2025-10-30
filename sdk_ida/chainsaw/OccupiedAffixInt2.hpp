#pragma once
#include ".\OccupiedAffix.hpp"
#pragma pack(push, 1)
class chainsaw::OccupiedAffixInt2 : public chainsaw::OccupiedAffix {
public:
    int32_t Value0; // 0x10
    int32_t Value1; // 0x14
}; // Size: 0x18
#pragma pack(pop)

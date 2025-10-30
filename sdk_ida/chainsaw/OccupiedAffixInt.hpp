#pragma once
#include ".\OccupiedAffix.hpp"
#pragma pack(push, 1)
class chainsaw::OccupiedAffixInt : public chainsaw::OccupiedAffix {
public:
    int32_t Value; // 0x10
}; // Size: 0x14
#pragma pack(pop)

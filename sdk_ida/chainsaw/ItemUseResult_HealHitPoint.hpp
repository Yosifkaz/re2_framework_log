#pragma once
#include ".\ItemUseResultInfoBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemUseResult_HealHitPoint : public chainsaw::ItemUseResultInfoBase {
public:
    bool _FullHealHitPoint; // 0x10
    char pad_11[0x3];
    int32_t _HealHitPoint; // 0x14
}; // Size: 0x18
#pragma pack(pop)

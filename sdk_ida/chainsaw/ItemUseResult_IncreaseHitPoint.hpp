#pragma once
#include ".\ItemUseResultInfoBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemUseResult_IncreaseHitPoint : public chainsaw::ItemUseResultInfoBase {
public:
    int32_t _IncreaseHitPoint; // 0x10
}; // Size: 0x14
#pragma pack(pop)

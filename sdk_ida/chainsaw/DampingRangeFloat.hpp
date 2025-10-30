#pragma once
#include ".\DampingFloat.hpp"
#include "..\via\Range.hpp"
#pragma pack(push, 1)
class chainsaw::DampingRangeFloat : public chainsaw::DampingFloat {
public:
    via::Range _Range; // 0x30
}; // Size: 0x48
#pragma pack(pop)

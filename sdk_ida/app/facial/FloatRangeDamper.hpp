#pragma once
#include "..\..\via\Range.hpp"
#include ".\Damper.hpp"
#pragma pack(push, 1)
class app::facial::FloatRangeDamper : public app::facial::Damper {
public:
    char pad_28[0x8];
    via::Range _Range; // 0x30
}; // Size: 0x48
#pragma pack(pop)

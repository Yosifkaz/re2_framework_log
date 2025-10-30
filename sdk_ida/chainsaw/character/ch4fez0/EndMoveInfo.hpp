#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch4fez0::EndMoveInfo : public chainsaw::AppObjectBase {
public:
    float StopDistance; // 0x10
    via::Range StopAngleDeg; // 0x14
    char pad_2c[0xc];
}; // Size: 0x38
#pragma pack(pop)

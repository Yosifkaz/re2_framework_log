#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch4fez0::HitPointRateSectionSetting : public chainsaw::AppObjectBase {
public:
    int32_t _Section; // 0x10
    via::Range Range; // 0x14
}; // Size: 0x2c
#pragma pack(pop)

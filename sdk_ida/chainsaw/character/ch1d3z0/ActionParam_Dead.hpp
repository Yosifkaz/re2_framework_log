#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::ActionParam_Dead : public chainsaw::AppObjectBase {
public:
    via::Range _EraseTime; // 0x10
    char pad_28[0x8];
}; // Size: 0x30
#pragma pack(pop)

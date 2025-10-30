#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0CoreEmissiveUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::NameHash* MaterialName; // 0x20
    chainsaw::NameHash* ParamName; // 0x28
    float _FirstCycleRate; // 0x30
    float _CycleRate; // 0x34
    via::Range _Range; // 0x38
}; // Size: 0x50
#pragma pack(pop)

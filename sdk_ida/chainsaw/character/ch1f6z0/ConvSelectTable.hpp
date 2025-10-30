#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::NameHash__;
class chainsaw::character::ch1f6z0::ConvSelectElement__;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ConvSelectTable : public chainsaw::AppObjectBase {
public:
    chainsaw::NameHash__* _ActionHashes; // 0x10
    int32_t _ActionPhase; // 0x18
    char pad_1c[0x4];
    chainsaw::character::ch1f6z0::ConvSelectElement__* _ConvSelectElements; // 0x20
}; // Size: 0x28
#pragma pack(pop)

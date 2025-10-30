#pragma once
#include "..\..\via\Range.hpp"
#include "..\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ActionGroupBase : public chainsaw::AppObjectBase {
public:
    uint32_t _ActionHash; // 0x10
    char pad_14[0x4];
    chainsaw::NameHash* _ActionNameHash_k__BackingField; // 0x18
    bool _IsUseGameRank; // 0x20
    char pad_21[0x3];
    via::Range _GameRank; // 0x24
    char pad_3c[0x10];
}; // Size: 0x4c
#pragma pack(pop)

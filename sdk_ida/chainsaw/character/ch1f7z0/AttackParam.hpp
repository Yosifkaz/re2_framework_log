#pragma once
#include "..\..\..\System\Nullable_1_via\Range_.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::AttackParam : public chainsaw::AppObjectBase {
public:
    uint32_t _ActionHash; // 0x10
    System::Nullable_1_via::Range_ _TotalInterval; // 0x14
    chainsaw::NameHash* _RushTableName; // 0x40
    char pad_48[0x10];
}; // Size: 0x58
#pragma pack(pop)

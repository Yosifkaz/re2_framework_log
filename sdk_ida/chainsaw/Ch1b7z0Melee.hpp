#pragma once
#include ".\Melee.hpp"
class chainsaw::Ch1b7z0Equipment;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0Melee : public chainsaw::Melee {
public:
    chainsaw::Ch1b7z0Equipment* __Ch1b7z0Equipment_k__BackingField; // 0x110
    via::physics::RequestSetCollider* __RequestSetCollider_k__BackingField; // 0x118
    uint32_t __DamageColId_k__BackingField; // 0x120
    char pad_124[0x4];
}; // Size: 0x128
#pragma pack(pop)

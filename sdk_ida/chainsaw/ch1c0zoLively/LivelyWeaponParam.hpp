#pragma once
#include "..\AppObjectBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::ch1c0zoLively::LivelyWeaponParam : public chainsaw::AppObjectBase {
public:
    int32_t WeaponID; // 0x10
    char pad_14[0x4];
    via::Prefab* WeaponPrefab; // 0x18
}; // Size: 0x20
#pragma pack(pop)

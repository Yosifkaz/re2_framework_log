#pragma once
#include ".\Ch1c0z0SpawnPointData.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0SpawnPointDataMercenariesBase : public chainsaw::Ch1c0z0SpawnPointData {
public:
    int32_t EquipWeapon; // 0x48
    int32_t SubEquipWeapon; // 0x4c
    bool IsOverwriteMontageID; // 0x50
    char pad_51[0x3];
}; // Size: 0x54
#pragma pack(pop)

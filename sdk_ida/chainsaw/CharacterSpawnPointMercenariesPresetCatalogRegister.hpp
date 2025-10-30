#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::CharacterSpawnPointsMercenariesPresetCatalogUserdata;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnPointMercenariesPresetCatalogRegister : public share::CatalogRegisterBase {
public:
    bool _IsRegisterdSpawnPointPresetCatalog_k__BackingField; // 0x51
    char pad_52[0x6];
    chainsaw::CharacterSpawnPointsMercenariesPresetCatalogUserdata* _SpawnPointsPresetCatalogUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

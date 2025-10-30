#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class via::Prefab__;
#pragma pack(push, 1)
class chainsaw::SoundCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    via::Prefab__* _GlobalContainerPrefabs; // 0x58
}; // Size: 0x60
#pragma pack(pop)

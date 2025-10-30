#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::SoundConvCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    via::Prefab* _ConvContainerPrefab; // 0x58
}; // Size: 0x60
#pragma pack(pop)

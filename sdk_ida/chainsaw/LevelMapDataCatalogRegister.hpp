#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::LevelMapDataCatalog;
#pragma pack(push, 1)
class chainsaw::LevelMapDataCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::LevelMapDataCatalog* _Catalog; // 0x58
}; // Size: 0x60
#pragma pack(pop)

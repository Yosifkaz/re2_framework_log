#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::SpaceInfoConnection;
#pragma pack(push, 1)
class chainsaw::SpaceInfoConnectionCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::SpaceInfoConnection* _EntryList; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::TimelineEventMeshCatalog;
#pragma pack(push, 1)
class chainsaw::TimelineEventMeshCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::TimelineEventMeshCatalog* _UserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

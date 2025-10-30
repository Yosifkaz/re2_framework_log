#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::TimelineEventEnvTransCatalog;
#pragma pack(push, 1)
class chainsaw::TimelineEventEnvTransCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::TimelineEventEnvTransCatalog* _UserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

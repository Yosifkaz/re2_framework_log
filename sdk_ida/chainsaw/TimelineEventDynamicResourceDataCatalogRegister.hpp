#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::TimelineEventDynamicResourceDataCatalog;
#pragma pack(push, 1)
class chainsaw::TimelineEventDynamicResourceDataCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::TimelineEventDynamicResourceDataCatalog* _CatalogData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::StageLocMappingData;
#pragma pack(push, 1)
class chainsaw::StageLocMappingDataCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::StageLocMappingData* _LoadData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

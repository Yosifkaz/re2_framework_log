#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::EnvSceneLoadData;
#pragma pack(push, 1)
class chainsaw::EnvSceneLoadDataCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::EnvSceneLoadData* _LoadData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

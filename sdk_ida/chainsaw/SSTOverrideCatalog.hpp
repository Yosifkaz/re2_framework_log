#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::SSTOverrideUserData;
#pragma pack(push, 1)
class chainsaw::SSTOverrideCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::SSTOverrideUserData* _SSTOverrideUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

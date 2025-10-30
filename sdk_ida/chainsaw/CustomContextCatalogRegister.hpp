#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::CustomContextDataTableList__;
#pragma pack(push, 1)
class chainsaw::CustomContextCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::CustomContextDataTableList__* _Tables; // 0x58
}; // Size: 0x60
#pragma pack(pop)

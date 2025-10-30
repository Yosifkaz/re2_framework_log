#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::StageToMessageTable;
#pragma pack(push, 1)
class chainsaw::StageToMessageCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::StageToMessageTable* _Table; // 0x58
}; // Size: 0x60
#pragma pack(pop)

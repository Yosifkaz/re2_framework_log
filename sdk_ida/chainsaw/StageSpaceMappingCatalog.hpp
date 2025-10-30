#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::StagePairList__;
#pragma pack(push, 1)
class chainsaw::StageSpaceMappingCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::StagePairList__* _EntryList; // 0x58
}; // Size: 0x60
#pragma pack(pop)

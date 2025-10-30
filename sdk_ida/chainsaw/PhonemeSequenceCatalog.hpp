#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::PhonemeSequenceUserdata__;
#pragma pack(push, 1)
class chainsaw::PhonemeSequenceCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::PhonemeSequenceUserdata__* _AssetList; // 0x58
}; // Size: 0x60
#pragma pack(pop)

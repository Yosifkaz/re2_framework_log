#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::CharacterHeadCatalogUserData;
class chainsaw::CharacterBodyCatalogUserData;
#pragma pack(push, 1)
class chainsaw::CharacterCatalogRegister : public share::CatalogRegisterBase {
public:
    bool _IsRegisterdHeadCatalog_k__BackingField; // 0x51
    bool _IsRegisterdBodyCatalog_k__BackingField; // 0x52
    char pad_53[0x5];
    chainsaw::CharacterHeadCatalogUserData* _HeadCatalogUserData; // 0x58
    chainsaw::CharacterBodyCatalogUserData* _BodyCatalogUserData; // 0x60
}; // Size: 0x68
#pragma pack(pop)

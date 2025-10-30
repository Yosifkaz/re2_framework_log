#pragma once
#include "..\..\share\CatalogRegisterBase.hpp"
class chainsaw::collision::AttackDataCatalogUserData;
#pragma pack(push, 1)
class chainsaw::collision::AttackDataCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::collision::AttackDataCatalogUserData* _AttackDataCatalogUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

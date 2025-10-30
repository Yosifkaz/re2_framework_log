#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::EnemyDropPartsCatalogUserData;
#pragma pack(push, 1)
class chainsaw::EnemyDropPartsCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::EnemyDropPartsCatalogUserData* _EnemyDropPartsCatalogUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

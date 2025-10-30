#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::BulletCaseCatalogUserData;
class chainsaw::BulletCaseUserData;
#pragma pack(push, 1)
class chainsaw::BulletCaseCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::BulletCaseCatalogUserData* _BulletCaseCatalogUserData; // 0x58
    chainsaw::BulletCaseUserData* _BulletCaseUserData; // 0x60
}; // Size: 0x68
#pragma pack(pop)

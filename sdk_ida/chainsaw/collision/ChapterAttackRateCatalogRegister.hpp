#pragma once
#include "..\..\share\CatalogRegisterBase.hpp"
class chainsaw::collision::ChapterAttackRateCatalogUserData;
#pragma pack(push, 1)
class chainsaw::collision::ChapterAttackRateCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::collision::ChapterAttackRateCatalogUserData* _ChapterAttackRateCatalogUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

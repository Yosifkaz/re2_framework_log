#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::GameRankCatalogUserData;
class chainsaw::GameRankParameterData;
#pragma pack(push, 1)
class chainsaw::GameRankCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::GameRankCatalogUserData* _GameRankCatalogUserData; // 0x58
    chainsaw::GameRankParameterData* _GameRankParameter; // 0x60
}; // Size: 0x68
#pragma pack(pop)

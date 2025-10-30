#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::GameStatsUserdata;
#pragma pack(push, 1)
class chainsaw::GameStatsCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::GameStatsUserdata* _Userdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

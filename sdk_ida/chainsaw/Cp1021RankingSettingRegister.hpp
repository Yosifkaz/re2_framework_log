#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::Cp1021RankingSettingUserdata;
#pragma pack(push, 1)
class chainsaw::Cp1021RankingSettingRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::Cp1021RankingSettingUserdata* _Cp1021RankingSettingUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

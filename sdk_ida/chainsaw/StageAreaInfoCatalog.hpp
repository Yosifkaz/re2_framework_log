#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::StageAreaInfo__;
#pragma pack(push, 1)
class chainsaw::StageAreaInfoCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::StageAreaInfo__* _StageAreaInfoList; // 0x58
}; // Size: 0x60
#pragma pack(pop)

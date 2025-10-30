#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::GimmickSaveDataTableList__;
class chainsaw::GimmickSaveDataTable__;
#pragma pack(push, 1)
class chainsaw::GimmickCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::GimmickSaveDataTableList__* _Tables; // 0x58
    chainsaw::GimmickSaveDataTable__* _TableSub; // 0x60
}; // Size: 0x68
#pragma pack(pop)

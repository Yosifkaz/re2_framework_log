#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::Ch1c0z0CommonParamUserData_Demo;
#pragma pack(push, 1)
class chainsaw::EnemyCatalogRegister_Demo : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::Ch1c0z0CommonParamUserData_Demo* _Ch1c0z0CommonParamUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::UserData;
#pragma pack(push, 1)
class chainsaw::AppEventCatalogRegister : public share::CatalogRegisterBase {
public:
    class RegisterInfo : public via::clr::ManagedObject {
    public:
        int32_t _Kind; // 0x10
        char pad_14[0x4];
        via::UserData* _CatalogData; // 0x18
    }; // Size: 0x20

    class RegisterInfo__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::AppEventCatalogRegister::RegisterInfo__* _RegisterInfoList; // 0x58
}; // Size: 0x60
#pragma pack(pop)

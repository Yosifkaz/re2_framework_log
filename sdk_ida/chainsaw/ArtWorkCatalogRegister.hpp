#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ArtWorkTextureGuiParamUserdata;
class chainsaw::ArtWorkSettingUserdata;
#pragma pack(push, 1)
class chainsaw::ArtWorkCatalogRegister : public share::CatalogRegisterBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    char pad_51[0x7];
    chainsaw::ArtWorkSettingUserdata* _ArtWorkSettingUserData; // 0x58
    chainsaw::ArtWorkTextureGuiParamUserdata* _ArtWorkTexureParam; // 0x60
}; // Size: 0x68
#pragma pack(pop)

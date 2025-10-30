#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::EventChapterChangeUserData;
#pragma pack(push, 1)
class chainsaw::EventChapterChangeCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::EventChapterChangeUserData* _UserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

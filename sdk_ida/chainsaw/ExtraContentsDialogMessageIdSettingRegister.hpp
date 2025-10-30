#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ExtraContentsDialogMessageIdSettingUserData;
#pragma pack(push, 1)
class chainsaw::ExtraContentsDialogMessageIdSettingRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::ExtraContentsDialogMessageIdSettingUserData* _UserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

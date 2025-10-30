#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::DialogEmoteSettingListUserData;
class chainsaw::DialogSessionUserdata__;
class chainsaw::DialogSessionChapternalEntry__;
class chainsaw::SoundSupportChapternalEntry__;
class chainsaw::SoundSupportUserData__;
#pragma pack(push, 1)
class chainsaw::DialogCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::DialogEmoteSettingListUserData* _DialogEmoteSettingUserData; // 0x58
    chainsaw::DialogSessionUserdata__* _DialogSessionGlobalUserdataList; // 0x60
    chainsaw::DialogSessionChapternalEntry__* _DialogSessionChapternalUserdataList; // 0x68
    chainsaw::SoundSupportUserData__* _SoundSupportGlobalUserdataList; // 0x70
    chainsaw::SoundSupportChapternalEntry__* _SoundSupportChapternalUserdataList; // 0x78
}; // Size: 0x80
#pragma pack(pop)

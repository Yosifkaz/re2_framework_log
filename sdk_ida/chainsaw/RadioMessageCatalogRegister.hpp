#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::RadioMsgSettingUserdata;
class chainsaw::RadioMsgSetFlagSettingUserdata;
class chainsaw::RadioMsgEventSettingUserdata;
#pragma pack(push, 1)
class chainsaw::RadioMessageCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::RadioMsgSettingUserdata* _RadioMsgSettingUserdata; // 0x58
    chainsaw::RadioMsgEventSettingUserdata* _RadioMsgEventSettingUserdata; // 0x60
    chainsaw::RadioMsgSetFlagSettingUserdata* _RadioMsgSetFlagSettingUserdata; // 0x68
    chainsaw::RadioMsgSetFlagSettingUserdata* _EndRadioConvSetFlagSettingUserdata; // 0x70
}; // Size: 0x78
#pragma pack(pop)

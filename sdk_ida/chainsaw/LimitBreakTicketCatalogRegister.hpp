#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::LimitBreakTicketSettingUserData;
#pragma pack(push, 1)
class chainsaw::LimitBreakTicketCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::LimitBreakTicketSettingUserData* _LimitBreakTicketSettingUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

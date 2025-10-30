#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::OptionMenuItemBase_;
#pragma pack(push, 1)
class chainsaw::OptionMenuSubMenuController : public chainsaw::AppObjectBase {
public:
    int32_t ListReserveCount; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::OptionMenuItemBase_* CurrMenuList; // 0x18
    System::Collections::Generic::List_1_chainsaw::OptionMenuItemBase_* NextMenuList; // 0x20
    int32_t CurrMenu; // 0x28
    int32_t NextMenu; // 0x2c
}; // Size: 0x30
#pragma pack(pop)

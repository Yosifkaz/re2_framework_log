#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::shop::SellCount_;
class chainsaw::gui::shop::SellItem;
#pragma pack(push, 1)
class chainsaw::gui::shop::SellItemInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::gui::shop::SellItem* _SellItem; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::shop::SellCount_* _SellCountList; // 0x18
}; // Size: 0x20
#pragma pack(pop)

#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::gui::shop::NotifySellItem : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* SellItem; // 0x10
    int32_t Price; // 0x18
    int32_t SellCount; // 0x1c
}; // Size: 0x20
#pragma pack(pop)

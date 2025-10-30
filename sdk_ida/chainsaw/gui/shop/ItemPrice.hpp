#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::ItemPrice : public chainsaw::AppObjectBase {
public:
    int32_t _PurchasePrice; // 0x10
    int32_t _SellingPrice; // 0x14
}; // Size: 0x18
#pragma pack(pop)

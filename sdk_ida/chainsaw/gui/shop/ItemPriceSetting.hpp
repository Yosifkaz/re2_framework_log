#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::gui::shop::ItemPrice;
#pragma pack(push, 1)
class chainsaw::gui::shop::ItemPriceSetting : public chainsaw::AppObjectBase {
public:
    int32_t _Difficulty; // 0x10
    char pad_14[0x4];
    chainsaw::gui::shop::ItemPrice* _Price; // 0x18
}; // Size: 0x20
#pragma pack(pop)

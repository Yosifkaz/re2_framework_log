#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::MinimumSellInfo : public chainsaw::AppObjectBase {
public:
    int32_t Seller; // 0x10
    int32_t ItemId; // 0x14
    uint32_t Condition; // 0x18
    int32_t Count; // 0x1c
    int32_t Price; // 0x20
}; // Size: 0x24
#pragma pack(pop)

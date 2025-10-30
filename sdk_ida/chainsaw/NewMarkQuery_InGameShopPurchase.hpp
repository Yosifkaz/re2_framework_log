#pragma once
#include ".\NewMarkQueryBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkQuery_InGameShopPurchase : public chainsaw::NewMarkQueryBase {
public:
    char pad_11[0x3];
    int32_t ItemId; // 0x14
}; // Size: 0x18
#pragma pack(pop)

#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::shop::ShopItemSaleInfo::Info_;
#pragma pack(push, 1)
class chainsaw::gui::shop::ShopItemSaleInfo : public chainsaw::AppObjectBase {
public:
    class Info : public chainsaw::AppObjectBase {
    public:
        int32_t SaleType; // 0x10
        uint32_t SourceHash; // 0x14
        int32_t Percentage; // 0x18
    }; // Size: 0x1c

    class Info__ {
    }; // Size: 0x0

    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        uint32_t sourceHash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        int32_t saleType; // 0x10
        uint32_t sourceHash; // 0x14
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::gui::shop::ShopItemSaleInfo::Info_* _SaleInfos; // 0x10
}; // Size: 0x18
#pragma pack(pop)

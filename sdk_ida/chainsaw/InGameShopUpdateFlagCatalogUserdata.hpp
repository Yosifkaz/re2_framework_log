#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::gui::shop::InGameShopUpdateFlagType__;
class chainsaw::gui::shop::InGameShopSaleFlagType__;
#pragma pack(push, 1)
class chainsaw::InGameShopUpdateFlagCatalogUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ChapterId; // 0x10
        char pad_14[0x4];
        chainsaw::gui::shop::InGameShopUpdateFlagType__* _Flags; // 0x18
        chainsaw::gui::shop::InGameShopSaleFlagType__* _SaleFlags; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::InGameShopUpdateFlagCatalogUserdata::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

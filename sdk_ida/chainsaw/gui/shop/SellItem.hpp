#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Item_;
#pragma pack(push, 1)
class chainsaw::gui::shop::SellItem : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    int32_t _ItemId_k__BackingField; // 0x10
    bool _IsStackableItem_k__BackingField; // 0x14
    char pad_15[0x3];
    int32_t _Seller_k__BackingField; // 0x18
    int32_t _SortPriority_k__BackingField; // 0x1c
    int32_t _VirtualStackCount_k__BackingField; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::Item_* _Items; // 0x28
    int32_t Price; // 0x30
    int32_t SalePercentage; // 0x34
}; // Size: 0x38
#pragma pack(pop)

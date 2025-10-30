#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopPurchaseCategorySingleSetting : public chainsaw::AppObjectBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        int32_t _SortPriority; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    int32_t _Category; // 0x10
    int32_t _Priority; // 0x14
    System::Guid _MessageId; // 0x18
}; // Size: 0x38
#pragma pack(pop)

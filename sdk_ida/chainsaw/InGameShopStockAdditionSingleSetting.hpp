#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopStockAdditionSingleSetting : public chainsaw::AppObjectBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _AddItemId; // 0x10
        int32_t _AddCount; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _Difficulty; // 0x10
        char pad_14[0x4];
        chainsaw::InGameShopStockAdditionSingleSetting::Data__* _Datas; // 0x18
    }; // Size: 0x20

    class Setting__ {
    }; // Size: 0x0

    int32_t _FlagType; // 0x10
    char pad_14[0x4];
    chainsaw::InGameShopStockAdditionSingleSetting::Setting__* _Settings; // 0x18
}; // Size: 0x20
#pragma pack(pop)

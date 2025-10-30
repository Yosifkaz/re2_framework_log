#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ItemSaleType__;
#pragma pack(push, 1)
class chainsaw::InGameShopItemSaleSingleSetting : public chainsaw::AppObjectBase {
public:
    class SettingMode__ {
    }; // Size: 0x0

    class SettingMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _SourceHash_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::ItemSaleType__* _SaleTypes_k__BackingField; // 0x18
    System::Guid _StartFlag_k__BackingField; // 0x20
    int32_t _Mode; // 0x40
    int32_t _SaleType; // 0x44
    int32_t _StartTiming; // 0x48
    int32_t _EndTiming; // 0x4c
    System::Guid _StartGlobalFlag; // 0x50
    int32_t _SaleRate; // 0x70
    char pad_74[0xc];
}; // Size: 0x80
#pragma pack(pop)

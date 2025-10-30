#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopItemModelParamUserData : public chainsaw::AppUserdataBase {
public:
    class ItemModelData : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemID; // 0x10
        char pad_14[0xc];
        via::vec3 _OffsetPosition; // 0x20
        char pad_3c[0x4];
        via::vec3 _Scale; // 0x40
    }; // Size: 0x5c

    class ItemModelData__ {
    }; // Size: 0x0

    chainsaw::InGameShopItemModelParamUserData::ItemModelData__* _ItemDatas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

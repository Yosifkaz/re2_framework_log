#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::InGameShopItemModelSettingUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    bool _IsRegistDummyPrefab; // 0x20
    char pad_21[0x7];
    via::Prefab* _DummyPrefab; // 0x28
    chainsaw::InGameShopItemModelSettingUserData::Data__* _Datas; // 0x30
}; // Size: 0x38
#pragma pack(pop)

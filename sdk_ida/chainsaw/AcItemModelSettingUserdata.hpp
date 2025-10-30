#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::AcItemModelSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    via::Prefab* _DummyPrefab; // 0x20
    chainsaw::AcItemModelSettingUserdata::Data__* _Datas; // 0x28
}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::PostEffectInventoryLayerSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ChapterId; // 0x10
        int32_t _Slot; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    chainsaw::PostEffectInventoryLayerSettingUserdata::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::MapItemScaleUserdata;
class chainsaw::MapItemScaleSetting__;
class chainsaw::MapItemTypeScaleSetting__;
#pragma pack(push, 1)
class chainsaw::MapItemScaleUserdata : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
        int32_t itemtype; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::MapItemScaleUserdata* rhs; // 0x10
    }; // Size: 0x18

    chainsaw::MapItemScaleSetting__* _IndivisualSettings; // 0x20
    chainsaw::MapItemTypeScaleSetting__* _TypeSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)

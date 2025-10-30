#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ChapterMiscUserdata;
class chainsaw::ChapterMiscSetting__;
#pragma pack(push, 1)
class chainsaw::ChapterMiscUserdata : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterMiscUserdata* rhs; // 0x10
    }; // Size: 0x18

    chainsaw::ChapterMiscSetting__* _Chapters; // 0x20
}; // Size: 0x28
#pragma pack(pop)

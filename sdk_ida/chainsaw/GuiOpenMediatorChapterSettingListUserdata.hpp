#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GuiOpenMediatorChapterSettingListUserdata;
class chainsaw::GuiOpenMediatorChapterSettingUserdata__;
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorChapterSettingListUserdata : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiOpenMediatorChapterSettingListUserdata* rhs; // 0x10
    }; // Size: 0x18

    chainsaw::GuiOpenMediatorChapterSettingUserdata__* _ChapterSettingsUserdata; // 0x20
}; // Size: 0x28
#pragma pack(pop)

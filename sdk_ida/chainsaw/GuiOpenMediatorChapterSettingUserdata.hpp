#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GuiOpenMediatorChapterSetting;
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorChapterSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::GuiOpenMediatorChapterSetting* _ChapterSetting; // 0x20
}; // Size: 0x28
#pragma pack(pop)

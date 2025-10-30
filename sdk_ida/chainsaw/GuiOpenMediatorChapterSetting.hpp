#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GuiOpenMediatorChapterSetting;
class chainsaw::GuiOpenMediatorChapterEachSetting__;
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorChapterSetting : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiOpenMediatorChapterSetting* rhs; // 0x10
    }; // Size: 0x18

    int32_t _chapterID; // 0x10
    char pad_14[0x4];
    System::Guid _StartFlag; // 0x18
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ChapterStartGuiSettingUserdata;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::ChapterStartGuiController : public chainsaw::AppBehaviorBase {
public:
    class Flow__ {
    }; // Size: 0x0

    class Flow : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t __Flow_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::ChapterStartGuiSettingUserdata* CurrChapterArgs; // 0x58
    share::MutexObject* CurrChapterArgsLock; // 0x60
    bool _IsCompleteGui_k__BackingField; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)

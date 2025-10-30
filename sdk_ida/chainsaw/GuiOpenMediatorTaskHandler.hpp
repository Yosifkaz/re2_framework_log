#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::GuiOpenMediatorTask_;
class share::MutexObject;
class chainsaw::PlayerBaseContext;
class chainsaw::GuiOpenMediatorChapterEachSetting;
class chainsaw::GuiOpenMediatorChapterSetting;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorTaskHandler : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiOpenMediatorChapterEachSetting* schedule; // 0x10
    }; // Size: 0x18

    chainsaw::GuiOpenMediatorChapterSetting* _ChapterSetting_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::GuiOpenMediatorTask_* _TaskList_k__BackingField; // 0x18
    share::MutexObject* TaskLock; // 0x20
    int32_t _CurrOrder; // 0x28
    bool _IsAllTaskEnd_k__BackingField; // 0x2c
    char pad_2d[0x3];
    System::Action* AllTaskEndEvent; // 0x30
    chainsaw::Timer* _IdleTimer_k__BackingField; // 0x38
    chainsaw::PlayerBaseContext* PlContext; // 0x40
    bool hasRequestMediate; // 0x48
    char pad_49[0x7];
    share::MutexObject* LockRequestMediate; // 0x50
}; // Size: 0x58
#pragma pack(pop)

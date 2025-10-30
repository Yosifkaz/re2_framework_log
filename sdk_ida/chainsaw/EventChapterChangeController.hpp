#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::EventChapterChangeController;
class System::Collections::Generic::List_1_chainsaw::EventChapterChangeController::EventIDItem_;
class System::String;
#pragma pack(push, 1)
class chainsaw::EventChapterChangeController : public chainsaw::AppObjectBase {
public:
    class EventIDItem : public via::clr::ManagedObject {
    public:
        int32_t _TimelineID; // 0x10
        int32_t _MovieID; // 0x14
    }; // Size: 0x18

    class EventIDItem__ {
    }; // Size: 0x0

    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::EventChapterChangeController* __4__this; // 0x10
        System::String* ownername; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::EventChapterChangeController* __4__this; // 0x10
        System::String* ownername; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::EventChapterChangeController::EventIDItem_* _IDItemList; // 0x10
    int32_t _NextReserveEventIndex; // 0x18
    bool _IsFadeForEvent; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)

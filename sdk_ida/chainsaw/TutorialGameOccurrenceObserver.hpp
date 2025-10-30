#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TutorialGameOccurrenceObserver::Request_;
class System::Action;
class chainsaw::GameOccurrenceInboxObserver;
#pragma pack(push, 1)
class chainsaw::TutorialGameOccurrenceObserver : public chainsaw::AppObjectBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        int32_t TutorialID; // 0x10
        char pad_14[0x4];
        System::Action* Operation; // 0x18
        bool IsFinished; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class Request__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    int32_t _ObserverType_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::TutorialGameOccurrenceObserver::Request_* __RequestList_k__BackingField; // 0x18
    chainsaw::GameOccurrenceInboxObserver* _OccurrenceInboxObserver; // 0x20
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GameOccurrenceObserverSpecifier;
class chainsaw::GameOccurrenceEventTrigger;
class System::Collections::Generic::List_1_chainsaw::GameOccurrenceInboxObserver::Event_;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceInboxObserver : public via::clr::ManagedObject {
public:
    class Event : public chainsaw::AppObjectBase {
    public:
        chainsaw::GameOccurrenceEventTrigger* _Trigger_k__BackingField; // 0x10
        chainsaw::GameOccurrenceObserverSpecifier* _Specifier_k__BackingField; // 0x18
    }; // Size: 0x20

    class Event__ {
    }; // Size: 0x0

    int32_t _ObserverType_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::GameOccurrenceInboxObserver::Event_* EventCollection; // 0x18
}; // Size: 0x20
#pragma pack(pop)

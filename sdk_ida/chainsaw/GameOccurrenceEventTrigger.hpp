#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GameOccurrenceObserverSpecifier__;
class chainsaw::GameOccurrenceEventCondition__;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceEventTrigger : public chainsaw::AppObjectBase {
public:
    class LogicType__ {
    }; // Size: 0x0

    class LogicType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Logic; // 0x10
    int32_t _CollectionType; // 0x14
    chainsaw::GameOccurrenceObserverSpecifier__* _ObserverList; // 0x18
    chainsaw::GameOccurrenceEventCondition__* _ConditionList; // 0x20
}; // Size: 0x28
#pragma pack(pop)

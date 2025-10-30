#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_SendOccurrence : public chainsaw::BehaviorTreeActionBase {
public:
    class OccurrenceType__ {
    }; // Size: 0x0

    class OccurrenceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Occurrence; // 0x20
    int32_t _Value; // 0x24
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include ".\InteractTriggerActivated.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InteractTriggerAreaHit;
class System::Type;
#pragma pack(push, 1)
class chainsaw::InteractTriggerAreaHit : public chainsaw::InteractTriggerActivated {
public:
    class WorkAreaHit : public chainsaw::InteractTriggerActivated::WorkAct {
    public:
        chainsaw::InteractTriggerAreaHit* _TriggerAH_k__BackingField; // 0x48
    }; // Size: 0x50

    class EventType__ {
    }; // Size: 0x0

    class EventType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type_k__BackingField; // 0x98
    char pad_9c[0x4];
    System::Type* _WorkType_k__BackingField; // 0xa0
    int32_t _Event; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)

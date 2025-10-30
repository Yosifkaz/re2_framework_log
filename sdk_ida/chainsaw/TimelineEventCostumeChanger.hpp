#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::TimelineEventCostumeChanger;
class FlowItem;
#pragma pack(push, 1)
class chainsaw::TimelineEventCostumeChanger : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::TimelineEventCostumeChanger* __4__this; // 0x10
        chainsaw::TimelineEventDynamicResourceData::FlowItem* _FlowItem; // 0x18
    }; // Size: 0x20

    class CostumeChangeState__ {
    }; // Size: 0x0

    class CostumeChangeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _State; // 0x10
}; // Size: 0x14
#pragma pack(pop)

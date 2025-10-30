#pragma once
#include ".\AppEventBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventResourceCollection : public chainsaw::AppEventBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _IDNumber; // 0x50
    int32_t _ID; // 0x54
    int32_t _Status; // 0x58
}; // Size: 0x5c
#pragma pack(pop)

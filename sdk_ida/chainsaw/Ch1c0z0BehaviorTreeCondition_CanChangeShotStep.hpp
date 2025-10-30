#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CanChangeShotStep : public chainsaw::Ch1c0z0BehaviorTreeCondition_Base {
public:
    class Direction__ {
    }; // Size: 0x0

    class Direction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckDir; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

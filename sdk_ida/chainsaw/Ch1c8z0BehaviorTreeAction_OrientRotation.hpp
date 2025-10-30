#pragma once
#include ".\BehaviorTreeAction_MFSM_OrientRotation.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_OrientRotation : public chainsaw::BehaviorTreeAction_MFSM_OrientRotation {
public:
    class DampingParamType__ {
    }; // Size: 0x0

    class DampingParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _DampingType; // 0x80
}; // Size: 0x84
#pragma pack(pop)

#pragma once
#include ".\Ch1c8z0BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_MFSM_ClearWeaponMotion : public chainsaw::Ch1c8z0BehaviorTreeActionBase {
public:
    class TimmingType__ {
    }; // Size: 0x0

    class TimmingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timming; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

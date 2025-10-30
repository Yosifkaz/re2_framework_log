#pragma once
#include ".\GmGondolaRocketLauncherBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GmGondolaRocketLauncherBehaviorTreeAction_MFSM_RocketLauncherMotion : public chainsaw::GmGondolaRocketLauncherBehaviorTreeAction_MFSM_Base {
public:
    class MotionType__ {
    }; // Size: 0x0

    class MotionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool IsLoop; // 0x50
    char pad_51[0x3];
}; // Size: 0x54
#pragma pack(pop)

#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_PlayFaceMotion : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    class MotionType__ {
    }; // Size: 0x0

    class MotionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x78
#pragma pack(pop)

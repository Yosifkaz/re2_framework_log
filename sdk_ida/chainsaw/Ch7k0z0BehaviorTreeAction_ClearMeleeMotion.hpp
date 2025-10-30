#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch7k0z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Wp6400Updater;
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_ClearMeleeMotion : public chainsaw::Ch7k0z0BehaviorTreeAction_MFSM_Base {
public:
    class SetTyming__ {
    }; // Size: 0x0

    class MotionStateType__ {
    }; // Size: 0x0

    class SetTyming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MotionStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x50
#pragma pack(pop)

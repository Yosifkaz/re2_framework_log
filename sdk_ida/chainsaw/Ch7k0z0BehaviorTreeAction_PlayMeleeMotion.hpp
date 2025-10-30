#pragma once
#include ".\Ch7k0z0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Wp6400Updater;
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_PlayMeleeMotion : public chainsaw::Ch7k0z0BehaviorTreeAction_MFSM_Base {
public:
    class MotionStateType__ {
    }; // Size: 0x0

    class MotionStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Wp6400Updater* _WeaponUpdater_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include ".\Ch1d1z1BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Wp5300Updater;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeAction_PlayMeleeMotion : public chainsaw::Ch1d1z1BehaviorTreeAction_MFSM_Base {
public:
    class MotionStateType__ {
    }; // Size: 0x0

    class MotionStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Wp5300Updater* _WeaponUpdater_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)

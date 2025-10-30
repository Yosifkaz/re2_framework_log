#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_SwitchMirrorCollision : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    class SwitchParts__ {
    }; // Size: 0x0

    class SwitchParts : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t PartsType; // 0x50
    char pad_54[0x4];
    chainsaw::HitController* HitController; // 0x58
}; // Size: 0x60
#pragma pack(pop)

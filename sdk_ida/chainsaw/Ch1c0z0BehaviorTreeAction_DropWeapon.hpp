#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_TimingSpecificEvent.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_DropWeapon : public chainsaw::Ch1c0z0BehaviorTreeAction_TimingSpecificEvent {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t layerIndex; // 0x48
}; // Size: 0x4c
#pragma pack(pop)

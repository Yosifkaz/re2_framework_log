#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch7k0z0BehaviorTreeAction_TimingSpecificEvent.hpp"
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_RotateDoor : public chainsaw::Ch7k0z0BehaviorTreeAction_TimingSpecificEvent {
public:
    uint32_t Routine; // 0x50
    char pad_54[0xc];
    via::vec3 DoorCenterPos; // 0x60
    char pad_7c[0x4];
    via::vec3 TargetPos; // 0x80
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)

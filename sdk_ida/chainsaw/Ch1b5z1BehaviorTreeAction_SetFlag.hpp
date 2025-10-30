#pragma once
#include ".\Ch1b5z1BehaviorTreeAction_TimingSpecificEvent.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b5z1BehaviorTreeAction_SetFlag : public chainsaw::Ch1b5z1BehaviorTreeAction_TimingSpecificEvent {
public:
    uint32_t flagType; // 0x68
    bool isEnableFlag; // 0x6c
    char pad_6d[0x3];
}; // Size: 0x70
#pragma pack(pop)

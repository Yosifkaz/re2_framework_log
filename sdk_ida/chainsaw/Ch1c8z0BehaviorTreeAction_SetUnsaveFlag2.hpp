#pragma once
#include ".\Ch1c8z0BehaviorTreeAction_TimingSpecificEvent.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_SetUnsaveFlag2 : public chainsaw::Ch1c8z0BehaviorTreeAction_TimingSpecificEvent {
public:
    uint32_t _FlagType; // 0x68
    bool _IsEnableFlag; // 0x6c
    char pad_6d[0x3];
}; // Size: 0x70
#pragma pack(pop)
